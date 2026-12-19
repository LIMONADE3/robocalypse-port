package com.robocalypse.port;

import android.content.Context;
import android.net.wifi.WifiManager;
import android.os.Bundle;
import org.libsdl.app.SDLActivity;

public class GameActivity extends SDLActivity {
    private WifiManager.MulticastLock lock;

    @Override protected String[] getLibraries() { return new String[]{"SDL2", "main"}; }

    @Override protected void onCreate(Bundle b) {
        // Android drops multicast packets (how the game finds matches) unless this lock is held.
        try {
            WifiManager w = (WifiManager) getApplicationContext().getSystemService(Context.WIFI_SERVICE);
            lock = w.createMulticastLock("robocalypse");
            lock.setReferenceCounted(false);
            lock.acquire();
        } catch (Exception e) { lock = null; }
        super.onCreate(b);
    }

    @Override protected void onDestroy() {
        if (lock != null) lock.release();
        super.onDestroy();
    }
}
