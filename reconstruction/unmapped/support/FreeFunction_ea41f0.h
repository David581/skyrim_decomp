// Source exposure: binary-analysis (pinned image and project reconstructions).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// AssignPad, AssignSlot, PadSlot_ea41f0, g_padSlots, g_padGeneration, Initialize, Send, active, id, handle, color, status, red, green, blue: GUESS(low) STANDIN; four device slots and light bar operations shared with 0xea45e0 and 0xea4520.
#pragma once

#include <cstddef>
#include <cstdint>

struct PadSlot_ea41f0
{
    std::uint8_t active;
    int id;
    unsigned handle;
    int color;
    std::uint8_t unk10[0x38];
    unsigned status;
    std::uint8_t unk4C[0x2364];
    std::uint8_t red;
    std::uint8_t green;
    std::uint8_t blue;
    std::uint8_t unk23B3[5];

    void Initialize();  // callee at 0xea45e0
    void Send();        // callee at 0xea4520
};
static_assert(sizeof(PadSlot_ea41f0) == 0x23B8, "pad stride");
static_assert(offsetof(PadSlot_ea41f0, red) == 0x23B0, "light bar offset");

extern PadSlot_ea41f0 g_padSlots[4];
extern std::uint8_t g_padGeneration;
int AssignPad(int color, int* id);
