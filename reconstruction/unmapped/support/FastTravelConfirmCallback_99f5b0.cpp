// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99f5b0 FastTravelConfirmCallback::Run
// CI hash: 0x99f5b0 ?Run@FastTravelConfirmCallback@@UEAAXW4Message@IMessageBoxCallback@@@Z
// context, sound: GUESS(low)
#include "FastTravelConfirmCallback_99f5b0.h"

// Travels to the chosen marker when the player agrees: the screen fades and the callback made here does the rest. Otherwise the
// map takes input again, and one of the answers also acts on what is under the cursor. Nothing happens once the map is closed.
void FastTravelConfirmCallback::Run(Message a_msg)
{
    if (g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mapMenu)) {
        if (a_msg == Message::kUnk1 && g_player3230778) {
            AutoMemContext context(kUiContext);
            const char* const sound = g_interfaceStrings21a05c8->uiMenuOK.value;
            PlaySound(sound);
            mapMenu->unk3058E = true;
            if (!g_player3230778->IsInWorldOfMarker(mapMenu)) {
                Function9350b0(false, g_emptyText1b58020);
                g_waterAudio3203fe0->Function524080(false);
                g_player3230778->ClearUnderwater();
            }
            Function98ddd0(g_fadeDuration20bc530, new FadeThenFastTravelCallback(mapMenu->mapMarker), 0.0f);
        } else {
            mapMenu->sub_1408E4360(true, kAllParts);
            mapMenu->controlsReady = true;
            if (a_msg == Message::kUnk3) {
                PlaySound(g_interfaceStrings21a05c8->uiMenuOK.value);
                mapMenu->PickAtCursor(cursorPosX, cursorPosY);
            } else {
                PlaySound(g_interfaceStrings21a05c8->uiMenuCancel.value);
            }
        }
    }
}
