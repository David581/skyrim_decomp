// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray5e1c50: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArray5e1c50::~NiTArray5e1c50, NiTArray5e1c50::base, NiTArray5e1c50::maxSize, NiTArray5e1c50::size, NiTArray5e1c50::eSize, NiTArray5e1c50::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArray5e1c50
{
public:
    virtual ~NiTArray5e1c50();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};
static_assert(sizeof(NiTArray5e1c50) == 0x18, "NiTArray5e1c50 size");
