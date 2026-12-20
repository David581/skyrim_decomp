// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray152b1f0: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArray152b1f0::~NiTArray152b1f0, NiTArray152b1f0::base, NiTArray152b1f0::maxSize, NiTArray152b1f0::size, NiTArray152b1f0::eSize, NiTArray152b1f0::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArray152b1f0
{
public:
    virtual ~NiTArray152b1f0();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};
static_assert(sizeof(NiTArray152b1f0) == 0x18, "NiTArray152b1f0 size");
