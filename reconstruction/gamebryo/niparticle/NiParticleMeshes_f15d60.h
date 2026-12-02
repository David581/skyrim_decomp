// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiParticleMeshes: EXE_RTTI
// NiParticleMeshes::Functionf15d60, NiParticleMeshes::Functionefc760, NiParticleMeshes::pad00, NiParticleMeshes::value168: GUESS(low)
#pragma once

#include <cstdint>

class NiParticleMeshes
{
public:
    void Functionefc760(const std::uint32_t* a_value);
    void Functionf15d60(const std::uint32_t* a_value);  // compared: 0xf15d60

    std::uint8_t  pad00[0x168];
    std::uint32_t value168;  // 168
};
