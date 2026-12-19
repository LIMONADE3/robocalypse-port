package com.robocalypse.port;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.view.Gravity;
import android.widget.Button;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FileWriter;
import java.io.InputStream;
import java.io.OutputStream;

/** First screen: import the game file and music pack, set a name and an optional friend's IP, then play. */
public class SetupActivity extends Activity {
    private TextView status;
    private EditText name, peer;
    private Button play;

    private File f(String n) { return new File(getExternalFilesDir(null), n); }

    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        LinearLayout l = new LinearLayout(this);
        l.setOrientation(LinearLayout.VERTICAL);
        l.setGravity(Gravity.CENTER_HORIZONTAL);
        l.setPadding(48, 24, 48, 24);
        status = new TextView(this);
        l.addView(status);
        l.addView(pick("Import Robocalypse .ipa", 1));
        l.addView(pick("Import music.pak (optional)", 2));
        name = field("Player name", "name");
        l.addView(name);
        peer = field("Friend's IP address (only for internet/VPN play)", "peer");
        l.addView(peer);
        play = new Button(this);
        play.setText("Play");
        play.setOnClickListener(v -> start());
        l.addView(play);
        ScrollView s = new ScrollView(this);
        s.addView(l);
        setContentView(s);
        refresh("");
    }

    private EditText field(String hint, String key) {
        EditText e = new EditText(this);
        e.setHint(hint);
        e.setSingleLine(true);
        e.setText(getPreferences(0).getString(key, ""));
        return e;
    }

    private Button pick(String text, int code) {
        Button b = new Button(this);
        b.setText(text);
        b.setOnClickListener(v -> {
            Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT);
            i.addCategory(Intent.CATEGORY_OPENABLE);
            i.setType("*/*");
            startActivityForResult(i, code);
        });
        return b;
    }

    private void refresh(String msg) {
        status.setText(msg + (f("Robocalypse.ipa").exists() ? "Game file: ready" : "Game file: not imported yet")
            + (f("music.pak").exists() ? "\nMusic: ready" : "\nMusic: none"));
        play.setEnabled(f("Robocalypse.ipa").exists());
    }

    @Override protected void onActivityResult(int code, int result, Intent data) {
        super.onActivityResult(code, result, data);
        if (result != RESULT_OK || data == null || data.getData() == null) return;
        Uri u = data.getData();
        status.setText("Copying...");
        play.setEnabled(false);
        new Thread(() -> {
            String msg = "";
            File out = f(code == 1 ? "Robocalypse.ipa" : "music.pak"), tmp = f("import.tmp");
            try (InputStream in = getContentResolver().openInputStream(u); OutputStream o = new FileOutputStream(tmp)) {
                byte[] buf = new byte[1 << 16];
                int n;
                while ((n = in.read(buf)) > 0) o.write(buf, 0, n);
            } catch (Exception e) { msg = "Import failed: " + e.getMessage() + "\n"; }
            if (msg.isEmpty() && !tmp.renameTo(out)) msg = "Import failed\n";
            final String m = msg;
            runOnUiThread(() -> refresh(m));
        }).start();
    }

    private void start() {
        String n = name.getText().toString().trim(), p = peer.getText().toString().trim();
        getPreferences(0).edit().putString("name", n).putString("peer", p).apply();
        try (FileWriter w = new FileWriter(f("robocalypse.ini"))) {
            w.write("scale=2\nname=" + (n.isEmpty() ? "Android" : n) + "\n" + (p.isEmpty() ? "" : "peer=" + p + "\n"));
        } catch (Exception e) { refresh("Could not save settings: " + e.getMessage() + "\n"); return; }
        startActivity(new Intent(this, GameActivity.class));
        finish();
    }
}
