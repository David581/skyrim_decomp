// Source exposure: binary-analysis (pinned image and project reconstructions).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xea41f0 AssignPad
// CI hash: 0xea41f0 ?AssignPad@@YAHHPEAH@Z
// Adapted bodies: none
#include "FreeFunction_ea41f0.h"

// Combine the colour number with a nonzero generation to identify a new assignment.
inline void AssignSlot(PadSlot_ea41f0& slot, int color, int* id)
{
    std::uint8_t next = g_padGeneration + 1;
    if (!next) {
        next = 1;
    }
    g_padGeneration = next;
    *id = (g_padGeneration << 8) + color;
    slot.id = *id;
    slot.color = color;
}

// Prefer an attached device and otherwise reserve an unused slot.
int AssignPad(int color, int* id)
{
    if (color > 4) {
        color = 4;
    }
    for (int i = 0; i < 4; ++i) {
        auto& slot = g_padSlots[i];
        if (slot.color == color) {
            return 0x80010001;
        }
    }
    for (int i = 0; i < 4; ++i) {
        auto& slot = g_padSlots[i];
        if (slot.handle && !slot.id) {
            AssignSlot(slot, color, id);
            slot.Initialize();
            return 0;
        }
    }
    for (int i = 0; i < 4; ++i) {
        auto& slot = g_padSlots[i];
        if (!slot.id) {
            AssignSlot(slot, color, id);
            slot.status = 9;
            switch (slot.color) {
            case 0:
                slot.Send();
                return 0;
            case 1:
                slot.red = 0;
                slot.green = 0;
                slot.blue = 64;
                break;
            case 2:
                slot.red = 64;
                slot.green = 0;
                slot.blue = 0;
                break;
            case 3:
                slot.red = 0;
                slot.green = 64;
                slot.blue = 0;
                break;
            case 4:
                slot.red = 32;
                slot.green = 0;
                slot.blue = 32;
                break;
            }
            slot.Send();
            return 0;
        }
    }
    return 0x8001002d;
}
