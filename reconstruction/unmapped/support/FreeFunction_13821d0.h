// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Lock13821d0, Function13821d0: GUESS(low) STANDIN
#pragma once

struct Lock13821d0
{
    void* unk00;  // 00
};

extern "C" __declspec(dllimport) void __stdcall InitializeSRWLock(Lock13821d0* a_lock);

Lock13821d0* Function13821d0(Lock13821d0* a_self);  // compared: 0x13821d0
