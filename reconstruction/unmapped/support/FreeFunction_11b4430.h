// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function11b4430: GUESS(low)
#pragma once

#include <cstdint>
struct CallbackState
{
    std::uint8_t unk00[8];    // 0x00
    void* activePtr;          // 0x08
    std::uint8_t unk10[24];   // 0x10
    void* savedArg;           // 0x28
    std::uint8_t unk30[8];    // 0x30
    void (*callback)(CallbackState*);  // 0x38
};

void Function11b4430(CallbackState* state, void* arg);  // compared: 0x11b4430
