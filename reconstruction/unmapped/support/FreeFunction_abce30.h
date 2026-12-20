// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entryabce30, Functionabce20, Functionabce30: GUESS(low) STANDIN
#pragma once

struct Entryabce30
{
    const void* unk00;  // 00
};

Entryabce30* Functionabce20(void* a_self);

Entryabce30* Functionabce30(void* a_self, const void* a_expected);  // compared: 0xabce30
