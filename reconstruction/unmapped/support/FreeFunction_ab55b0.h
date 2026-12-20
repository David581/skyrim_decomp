// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Contextab55b0, DispatchTableab55b0, Bufferab55b0, g_context20bce08, Functionab55b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Contextab55b0;

struct DispatchTableab55b0
{
    void* (*unk00)(Contextab55b0*);
    void* (*unk08)(Contextab55b0*);
    void* (*unk10)(Contextab55b0*, void*, std::uint32_t);
};

struct Contextab55b0
{
    const DispatchTableab55b0* unk00;  // 00
};

struct Bufferab55b0
{
    void* unk00;          // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

extern Contextab55b0 g_context20bce08;

void* Functionab55b0(const Bufferab55b0* a_self);  // compared: 0xab55b0
