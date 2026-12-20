// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3fb3c0 (gamebryo/nimain/NiTArray3fb3c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayf53080: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayf53080::~NiTArrayf53080, NiTArrayf53080::base, NiTArrayf53080::maxSize, NiTArrayf53080::size, NiTArrayf53080::eSize, NiTArrayf53080::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once
#include <cstdint>
#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArrayf53080
{
public:
    virtual ~NiTArrayf53080();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};

static_assert(sizeof(NiTArrayf53080) == 0x18, "NiTArrayf53080 size");
