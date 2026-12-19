# Robocalypse: Mobile Mayhem - native port (static recompilation)

The 32-bit ARM code of version 1.6.0 is translated to C ahead of time (`tools/recomp.py` -> `gen/`).
`src/` replaces iPhone OS (UIKit, OpenGL ES, audio, sockets, C/C++ runtime) on top of SDL2.

**Keep the repository private.** `gen/` is derived from the game's own code. The .ipa and music.pak are
ignored by git and are never put in the builds; each player supplies their own copy.

## Build (GitHub does it)
1. Create a private repository and push this folder to it.
2. Open the Actions tab, pick "build", wait for it to finish.
3. Download `Robocalypse-Windows` and `Robocalypse-Android`.

## Play on Windows
Put `Robocalypse.ipa` and `music.pak` next to `Robocalypse.exe`. F11 = full screen, F10 = switch between landscape and portrait.

PC controls in a mission:

| Input | What it does |
|---|---|
| W A S D or arrow keys | move the camera |
| drag with the middle mouse button | move the camera |
| mouse wheel | zoom (the starting distance is `zoom=` in `robocalypse.ini`) |
| Z | Action (attack) flag, then click where |
| X | Defend flag, then click where |
| C | Clear flags |
| Esc | pause menu, and back |

The unit panel (top right) and the map (bottom left) lie on top of the battlefield, and the camera can go a little past the map edges; `panels=` in `robocalypse.ini` sets their size.
Saves are in the `save` folder. Settings are in `robocalypse.ini`.

## Play on Android (64-bit, Android 5+)
Install the APK, import the .ipa and music.pak on the first screen, tap Play.

## Play on iPhone / iPad (64-bit, iOS 13+)
The iOS build is unsigned: install it with a sideloading tool that signs it with your Apple ID. Open it once, then
in the Files app put `Robocalypse.ipa` (the original game) and `music.pak` in the Robocalypse folder and reopen it.
Apple only lets approved apps use multicast, so automatic lobby discovery does not work on iPhone: set `peer=` in
`robocalypse.ini` on the iPhone AND on the other device, then use Multiplayer -> Local.

## Portrait and landscape
The game has its own screens for both. Rotate the phone (auto-rotate on, or locked to portrait) and it switches, even in
the middle of a mission. On PC press R to swap, or make the window taller than it is wide.

## Any screen shape
The game is laid out for the real screen, without stretching: wider or taller screens show more of the battlefield, the
panels stay on the edge, and menus stay centred over a full-screen background. See `src/layout.cpp`. Beyond about 2.8:1
there are side borders. Players with different screens can play each other.

## Crossplay
* Same Wi-Fi: Multiplayer -> Local -> one player taps Create, the others tap Join. Allow the game through
  the Windows firewall.
* Over the internet: put all devices on the same VPN (Tailscale, ZeroTier...) and enter each other's VPN
  address (`peer=` in robocalypse.ini on PC, "Friend's IP address" on Android), then use Local as above.
* "Global" used the publisher's servers and is not expected to work.

## Not done
* Cutscene videos are skipped.
* The in-game resource updater (FTP) is disabled.
* C++ exceptions inside the game are treated as fatal (none seen in testing).

## Regenerate gen/
`python3 tools/recomp.py <Payload/Robocalypse.app/Robocalypse> src gen`
