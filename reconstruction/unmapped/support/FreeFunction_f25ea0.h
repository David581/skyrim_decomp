// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entryf25ea0, Callbackf25ea0, g_callback331dcf8, Functionf25ea0: GUESS(low) STANDIN
#pragma once

struct Entryf25ea0
{
    unsigned char unk00[0xC];  // 00
    float unk0C;               // 0C
};

using Callbackf25ea0 = void (*)(float, const Entryf25ea0*);

extern Callbackf25ea0 g_callback331dcf8;

void Functionf25ea0(const Entryf25ea0* a_self);  // compared: 0xf25ea0
