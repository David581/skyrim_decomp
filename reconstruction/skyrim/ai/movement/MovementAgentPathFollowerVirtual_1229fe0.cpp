// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1229fe0 MovementAgentPathFollowerVirtual::Unk_03
// CI hash: 0x1229fe0 ?Unk_03@MovementAgentPathFollowerVirtual@@UEAAXPEAX0@Z
// Adapted bodies: none
#include "MovementAgentPathFollowerVirtual_1229fe0.h"

// Repeats the step of state 1 under the write lock for as long as it asks for that and the state stays 1.
void MovementAgentPathFollowerVirtual::Unk_03(void* a_unk1, void* a_unk2)
{
    BSWriteLockGuard guard(lock);
    std::int32_t result = -1;
    do {
        switch (state) {
        case 1:
            result = Function122a620(a_unk1, a_unk2);
            break;
        case 0:
        case 2:
        case 3:
            result = 0;
            break;
        }
    } while (result == 1);
}
