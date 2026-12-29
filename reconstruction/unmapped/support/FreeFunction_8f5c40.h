// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// PitchState_8f5c40, Controls_8f5c40, InputDevice_8f5c40, Function8f5c40, Function7ae0e0, Functioncf97b0: GUESS(low) STANDIN
// current, target, speed, a_self, g_controls_8f5c40, g_inputDevice_8f5c40, g_frameDelta_8f5c40, g_followRate_8f5c40, g_followLimit_8f5c40, g_easeLimit_8f5c40, g_easeAccel_8f5c40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PitchState_8f5c40
{
    std::uint8_t unk00[0x74];  // 00
    float        current;      // 74
    float        target;       // 78
    float        speed;        // 7C
};
static_assert(offsetof(PitchState_8f5c40, current) == 0x74, "PitchState_8f5c40::current offset");
static_assert(offsetof(PitchState_8f5c40, speed) == 0x7C, "PitchState_8f5c40::speed offset");

struct Controls_8f5c40
{
    bool Function7ae0e0();  // external: 0x7ae0e0
};

struct InputDevice_8f5c40
{
    bool Functioncf97b0();  // external: 0xcf97b0
};

extern Controls_8f5c40*    g_controls_8f5c40;     // rva: 0x31a5698
extern InputDevice_8f5c40* g_inputDevice_8f5c40;  // rva: 0x3204b30
extern float               g_frameDelta_8f5c40;   // rva: 0x327560c
extern float               g_followRate_8f5c40;   // rva: 0x20ba188
extern float               g_followLimit_8f5c40;  // rva: 0x20ba1a0
extern float               g_easeLimit_8f5c40;    // rva: 0x20ba1b8
extern float               g_easeAccel_8f5c40;    // rva: 0x20ba1d0

void Function8f5c40(PitchState_8f5c40* a_self);  // compared: 0x8f5c40
