// Source exposure: mixed (community declarations; run-time type information; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; one inline body from a merged unit as the line below says; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99e7f0 MapMenu_99e7f0::PlaceMarkerAtCursor
// CI hash: 0x99e7f0 ?PlaceMarkerAtCursor@MapMenu_99e7f0@@QEAAXXZ
// question, buttons, kMessageType, kMessageDepth, kAllHandlers: GUESS(low)
// Adapted bodies: EnableHandlers, from MapMenu::sub_1408E4360 of the merged skyrim/interface/MapMenu_99bbf0.cpp
#include "MapMenu_99e7f0.h"

// Asks what to do with the marker that the player has set already, with the map's input off until the answer; without one, picks the place under the cursor at once.
void MapMenu_99e7f0::PlaceMarkerAtCursor()
{
    constexpr std::uint32_t kMessageType = 0x19;
    constexpr std::uint32_t kMessageDepth = 4;
    constexpr std::uint32_t kAllHandlers = 7;

    if (pickState == 0 && controlsReady && !localMapShown) {
        if (g_player3230778->unk934 != 0) {
            const MessageText_99e7f0 question(g_markerQuestion20acd10);
            MessageButtons_99e7f0    buttons;
            buttons.AddText(g_markerButton20acd28);
            buttons.AddText(g_markerButton20acd40);
            buttons.AddText(g_markerButton20acd58);
            ShowMessage962940(question, BSTSmartPointer<IMessageBoxCallback>(new PlacePlayerMarkerCallbackFunctor(this)), false, kMessageType, kMessageDepth, &buttons);
            unk3045E = false;
            controlsReady = false;
            EnableHandlers(false, kAllHandlers);
        } else {
            PickAtCursor(g_menuCursor3210e38->cursorPosX, g_menuCursor3210e38->cursorPosY);
        }
    }
}
