// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part346880, Part346880::unk00, Part346800, Part346800::unk00: GUESS(low) STANDIN
// TESForm, Script: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Script::unk20, Script::unk38, Script::unk40, Script::unk48, Script::unk60, Script::unk68, Script::unk70, Script::unk78, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
// Script::ReleaseVariables, Script::ReleaseReferencedObjects: GUESS(low); the name the accepted unit of this function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A member destroyed out of line; only its first word is declared.
class Part346880
{
public:
    ~Part346880();  // callee at 0x346880

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part346800
{
public:
    ~Part346800();  // callee at 0x346800

    std::uint64_t unk00;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class Script : public TESForm
{
public:
    virtual ~Script();
    void ReleaseVariables();  // callee at 0x346630
    void ReleaseReferencedObjects();  // callee at 0x346560

    std::uint8_t unk20[0x18];  // 20
    void* unk38;  // 38
    void* unk40;  // 40
    std::uint8_t unk48[0x18];  // 48
    Part346800 unk60;  // 60
    std::uint8_t unk68[0x8];  // 68
    Part346880 unk70;  // 70
    std::uint8_t unk78[0x8];  // 78
};
static_assert(sizeof(Script) == 0x80, "the size its deleting destructor passes to the delete");
