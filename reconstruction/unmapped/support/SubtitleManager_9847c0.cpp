// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9847c0 SubtitleManager_9847c0::UpdateSubtitleDistances
// CI hash: 0x9847c0 ?UpdateSubtitleDistances@SubtitleManager_9847c0@@QEAAXXZ
// Adapted bodies: none
#include "SubtitleManager_9847c0.h"

#include <cfloat>

// Drops the lines of disabled and deleted speakers and measures the distance of the others; a line without a speaker counts as farthest.
void SubtitleManager_9847c0::UpdateSubtitleDistances()
{
    BSSpinLockGuard guard(lock);

    SubtitleArray_9847c0::Position line = subtitles.begin();
    while (line != subtitles.end()) {
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> reference(line->speaker);
        if (reference && (reference->IsDisabled() || reference->IsDeleted())) {
            if (line->speaker.handle == currentSpeaker.handle) {
                // The HUD still shows this line.
                const InterfaceStrings* const strings = g_interfaceStrings21a05c8;
                UIMessageQueue* const         queue = g_uiMessageQueue21a05c0;
                queue->AddMessage(strings->hudMenu, UI_MESSAGE_TYPE::kUpdate, CreateHUDSubtitleMessage(kClearText, nullptr));
                currentSpeaker.handle = g_invalidHandle219e55c;
            }
            line = subtitles.Erase(line);
        } else {
            if (reference) {
                line->targetDistance = reference->GetWorldLocation().GetDistanceSquared(g_player3230778->GetWorldLocation());
            } else {
                line->targetDistance = FLT_MAX;
            }
            ++line;
        }
    }
}
