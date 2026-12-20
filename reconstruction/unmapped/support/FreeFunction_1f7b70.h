// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target1f7b70, Function1f7b70: GUESS(low) STANDIN
#pragma once

struct Target1f7b70
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual bool Unk_02();
};

bool Function1f7b70(const void* a_unused1, const void* a_unused2, Target1f7b70* a_target);  // compared: 0x1f7b70
