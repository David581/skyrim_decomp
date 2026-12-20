// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Callbackbc5ad0, Statebc5ad0, Functionbc5ad0: GUESS(low) STANDIN
#pragma once

using Callbackbc5ad0 = void (*)(void*, void*);

struct Statebc5ad0
{
    unsigned char unk00[136];
    void* unk88;
    Callbackbc5ad0 unk90;
};

void Functionbc5ad0(Statebc5ad0* a_self, void* a_arg);  // compared: 0xbc5ad0
