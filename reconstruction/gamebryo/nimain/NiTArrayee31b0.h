// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3fb3c0 (gamebryo/nimain/NiTArray3fb3c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayee31b0: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayee31b0::~NiTArrayee31b0, NiTArrayee31b0::base, NiTArrayee31b0::maxSize, NiTArrayee31b0::size, NiTArrayee31b0::eSize, NiTArrayee31b0::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once
#include <cstdint>
#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArrayee31b0
{
public:
    virtual ~NiTArrayee31b0();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};

static_assert(sizeof(NiTArrayee31b0) == 0x18, "NiTArrayee31b0 size");
