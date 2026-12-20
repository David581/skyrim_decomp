// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray3fb3c0: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArray3fb3c0::~NiTArray3fb3c0, NiTArray3fb3c0::base, NiTArray3fb3c0::maxSize, NiTArray3fb3c0::size, NiTArray3fb3c0::eSize, NiTArray3fb3c0::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArray3fb3c0
{
public:
    virtual ~NiTArray3fb3c0();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};
static_assert(sizeof(NiTArray3fb3c0) == 0x18, "NiTArray3fb3c0 size");
