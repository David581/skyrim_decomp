// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Childf06bb0, Ownerf06bb0, Functioneaca30, Functionf06bb0: GUESS(low) STANDIN
#pragma once

struct Childf06bb0;

struct Ownerf06bb0
{
    void* unk00;         // 00
    Childf06bb0* unk08;  // 08
};

void Functioneaca30(Childf06bb0* a_child);

// noexcept: the target's exception data has a terminate state covering this call.
void Functionf06bb0(const Ownerf06bb0* a_self) noexcept;  // compared: 0xf06bb0
