// Near miss: 88.24% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3d16d0 TESQuest::Function3d16d0
// Adapted bodies: none
#include "include/3d16d0/TESQuest_3d16d0.h"
void TESQuest::Function3d16d0()
{
    if (objects.size) {
        QuestObject** it = objects.data;
        QuestObject** const last = &objects.data[objects.size];
        do {
            QuestObject* object = *it;
            if (object && object->flagB0 && g_registry219e5c0->pendingCount <= 0) {
                object->Function3a76b0();
            }
            ++it;
        } while (it != last);
    }
}
