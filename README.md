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
Put `Robocalypse.ipa` and `music.pak` next to `Robocalypse.exe`. F11 (or Alt+Enter) = full screen.

PC controls in a mission:

| Input | What it does |
|---|---|
| W A S D or arrow keys | move the camera |
| drag with the middle mouse button | move the camera |
| Q (or the red "attack" button), then click | attack move: the selected robots and heroes walk there and fight every enemy robot, hero and building on the way, whoever is in range or nearest first. Right click or Escape calls it off |
| ~ | select all fighting robots and heroes |
| drag a box with the left mouse button | choose your fighting robots and heroes inside it (builders are left out); they get a green ring on the ground. The X at the right edge or Escape lets them go |
| click one of your robots or heroes | choose just that one, also in front of a building; its card with its health shows at the top right. The left button never sends anybody anywhere |
| right click | send the chosen robots there. They walk without fighting and shoot again once they have arrived. On an enemy robot or building: attack it. With only a hero chosen, move the hero. With a building open: cancel the robot it is making (the one you click on, otherwise the chosen or last kind); with nothing in the queue, close the building. While an ability waits for its target: call it off |
| (sent robots) | they stay where they were sent until you put down an Action or Defend flag, then they go back to their squad. Medics hold their place too and heal the wounded around it; sent at an enemy, they stay a little behind the others. |
| mouse wheel | zoom (the starting distance is `zoom=` in `robocalypse.ini`) |
| F9 | let the mouse leave the window / keep it inside |
| F11 (or Alt+Enter) | full screen. It stays an ordinary window, so that Discord and the like can share it |
| F3 | show how many pictures a second the game makes |
| (fast monitors) | the camera moves at the monitor's refresh rate, the battle itself stays at 60 |
| Z, X, C | nothing chosen: Action (attack) flag, Defend flag, then click where; clear all flags, Defend flags too. Pressing the other key first switches, and both keys work while a building is open. An Action flag calls three quarters of all your soldiers, the nearest first (half of them while another Action flag is still being fought over), a Defend flag a part of them, who then stay. A new flag close to an old one takes its place; a flag that everybody has reached stays until you clear it or place the next Action flag. A click on a crowd of your own robots means the place; only a hurt robot right under the pointer gets a medic flag, and only a damaged building a repair flag |
| Z, X, C, V, B, N | a building chosen: order the first, second ... unit or hero at once (each button shows its letter). An empty pad: show that building, press again to build it. A hero chosen: use its abilities. A group with heroes in it: the abilities of all of them, hero after hero; anvil and fake flag then wait for a click on the ground |
| F1, F2 | choose your first / second hero, in the order they were made |
| Ctrl + 1 ... 9, 0 | make a control group of the robots and heroes that are chosen now. Its sign appears at the top left: the number, the head of the kind it has most of, and how many are in it |
| 1 ... 9, 0 (or click the sign) | choose that group again. Twice quickly: the camera goes there too |
| H | go to the headquarters and choose it |
| Esc | press the X at the right edge while there is one, otherwise the pause menu, and back |

The unit panel (top right) and the map (bottom left) lie on top of the battlefield, and the camera can go a little past the map edges; `panels=` in `robocalypse.ini` sets their size.
The game draws its own pointer, which shows what a click would do: a hand on buttons and your own things, a wrench on your empty pads, an eye on things you can only look at,
a red crosshair on enemies when a hero or a group is chosen or while you place an Action flag, while you place Action or Defend the sign that a click would put down there (wrench on a building, pickaxe on scrap, crosshair on an enemy ...) inside four brackets in your colour, a crossed-out shield where Defend is not possible because the land isn't yours, four arrows on the map. It moves at the full rate of the screen. The mouse stays inside the window while the game is in front (Alt+Tab frees it).
Options -> Hotkeys changes any of these keys; they are kept in `hotkeys.txt` in the save folder.

The "Cursor" box in Options (it says "Vibration" on phones) switches back to the normal Windows pointer; `cursor=windows` in `robocalypse.ini` does too, and `lockmouse=0` lets the mouse leave the window.

Saves are in the `save` folder. Settings are in `robocalypse.ini`.

## Play on Android (64-bit, Android 5+)
Install the APK, import the .ipa and music.pak on the first screen, tap Play.

## Touch controls on the battlefield (Android, iPhone, iPad)
| Touch | What it does |
|---|---|
| drag with one finger | move the camera |
| pinch with two fingers | zoom |
| tap two points at the same time | choose the fighting robots and heroes in the box between your fingers |
| tap the red "attack" button, then the ground | attack move: they fight everything on the way |
| tap the ground or an enemy with robots chosen | send them there (they don't fight on the way, only once they are there); they stay chosen until you tap the X |
| ability buttons at the bottom | with heroes among the chosen robots: what each of them can do |

## The two leaders
There are no squads any more (in the campaign neither). "Near" is one and a half times the reach of Warlord's Demoralize, for Payne three times.
All six heroes have twice the health of the original, do twice the damage and attack twice as often. Pyro's flames also burn the robots around the one they hit, but do only two thirds more damage than in the original, and Viper's anvil hits a wider circle and can be thrown half as far again.

| Button | What it does |
|---|---|
| Payne, fist (War Cry) | 1 more damage for him and the 4 nearest soldiers or heavies, 10 seconds |
| Payne, heart | needs a full energy bar and uses all of it: 15 HP for him and for the 4 weakest robots near him |
| Warlord, lightning bolt | 40 energy: the 4 nearest robots walk 50% faster for 10 seconds, he himself 150% |
| Warlord, thumb down | Demoralize, as before |

## Videos
The campaign's videos play with their sound and speech bubbles. A second tap, or Escape on a PC, skips one. They are read from your own
.ipa; the decoder (`src/video.cpp`) is part of the port.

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

## Multiplayer: New and Classic
Tapping Multiplayer asks for a mode. **Classic** is the original game, unchanged. **New** has its own lobby:

* 2 to 16 players, people and computers in any mix. Colors: green, red, yellow, blue, orange, brown, teal, purple, toxic, black, pink,
  white, sky, forest, sand, indigo. Tap the
  color next to your name to change it; a color somebody has cannot be taken.
* Every map is built from a random seed out of one of the 18 originals, as large as the number of players needs
  (2 players: one and a half times the original area, 8: four times, 16: eight times). Left and right are exact mirror
  images in v1 to v3; top and bottom match closely (objects cannot be drawn upside down). "Shuffle" makes another one.
* "Computers: New AI / Classic AI" (the host's button under the map): the new computer player keeps making builders as it grows, fills its building pads with factories, picks its heroes at random, sends small parties to flags nobody holds and marches on its enemies with the rest. When the scrap at home runs out it builds a resource bank next to scrap elsewhere, and pulls a bank down once nothing is left around it; the classic one is the game's own.
* Robots no longer stand on top of each other: standing ones ease apart, walking ones drift into lanes side by side.
* "Maps v4" (the host's button next to Shuffle, the default; it goes v4, v1, v2, v3): closest to the originals. Nothing is mirrored: the map is laid out from large pieces of the original picture, joined where it shows least and never through a tree, a car or a building. Every player starts in a copy of the original's own base, walls, ground and scrap included, one in each corner and the rest along the edges, as many on every edge. The original's neutral flags, pads, scrap and pickups come along with their ground, and the middle has a flag with two batteries, scrap, turret sites and pickups.
* "Maps v3": every edge gets as many players as the others (one more at most), and every starting base is the same: the same pads and scrap heaps in the same places, the scrap tucked in beside the headquarters toward the edge. Up to 4 players start in the corners.
* "Maps v2" (the host's button next to Shuffle): everybody starts at the edge of the map, the corners first, in a base like the original map's, walls and trees included. "Maps v1" spreads the starting places over the whole map as before. With 13 to 16 players on a wide enough map, v2 leaves the corners empty and puts four bases on every edge.
* The unit limit starts as in the original and rises by 6 with every captured flag. There is no maximum.
* In Maps v4 every base has exactly the building pads, turret sites and scrap of the original's bases, in the same places, and every player finds the same number of flags with the same pads, scrap and batteries on the way to the middle. In v2 and v3 a base has 3 to 5 pads and 3 or 4 scrap heaps, the same for everybody.
* A starting base never has a battery. The first neutral flag on
  the way out of each base always has one. Whoever holds the flag is paid its batteries automatically.
* Everybody's builders look at the scrap and batteries nearest to a headquarters or resource bank first (on large maps they used to miss them).
* Teams: tap "No team" in the lobby to pick team 1 to 4 (the host also picks for computers). Team mates start on the same side of the
  map, see what the others see and win together; whoever loses the headquarters stays in the battle until the whole team is beaten.
* The building pads of a base belong to whoever holds its flag, so a conquered base can be built on.
* The list in the pause menu shows unit numbers only for yourself and your team mates.
* Starting places: the lobby's map shows all of them (4 to 16). The host drags flags to move or swap players, everybody else taps a free square.
* One hero at a time; a second one once your flags allow 20 units.
* The last headquarters standing wins, on every map (some originals can also be won by holding control points).
* Whoever leaves is replaced by the computer. The host's device passes everybody's orders on: if the host only leaves the
  battlefield the match goes on, if the host closes the game every remaining player carries on alone against computers.
* With other people in the match, the pause menu does not stop the battle.
* Everyone needs the same version of this port. The New lobby uses UDP port 28473 on the host.

Code: `src/mapgen.cpp` maps, `src/newmode.cpp` rules inside the game, `src/match.cpp` network, `src/lobby.cpp` screens.

## If devices do not see each other
New mode looks for others in several ways (broadcast on every connection, then each address of the local network one by one) and answers
come back through most firewalls by themselves. If nothing shows up: both on the same Wi-Fi (not a guest network, no "device isolation"
in the router), VPNs off, same version. "Enter address" joins with the address shown above the host's lobby. Classic mode needs
Robocalypse allowed in the Windows firewall (private and public) when the PC creates the game.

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

The source can replace game functions (`OVERRIDE`), run code in the middle of one (`HOOK`) and change single instructions (`PATCH`); see `src/rt.h`.

## Regenerate gen/
`python3 tools/recomp.py <Payload/Robocalypse.app/Robocalypse> src gen`
