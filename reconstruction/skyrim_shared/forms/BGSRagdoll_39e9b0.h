// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part10d6a0, Part10d6a0::unk00, Part39e820, Part39e820::unk00, Part39e8b0, Part39e8b0::unk00, Part39e790, Part39e790::unk00: GUESS(low) STANDIN
// TESForm, TESModel, BGSRagdoll: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESModel::unk08, BGSRagdoll::unk48, BGSRagdoll::unk98, BGSRagdoll::unkB0, BGSRagdoll::unkB8, TESForm::unk08: GUESS(low); offsets from the image, purposes unknown
// BGSRagdoll::unk100, BGSRagdoll::unk108, BGSRagdoll::unk138, BGSRagdoll::unk140, BGSRagdoll::unk178, BGSRagdoll::unk180: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// BGSRagdoll::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name ends in an address, dropped here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// A member destroyed out of line; only its first word is declared.
class Part10d6a0
{
public:
    ~Part10d6a0();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part39e820
{
public:
    ~Part39e820();  // callee at 0x39e820

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part39e8b0
{
public:
    ~Part39e8b0();  // callee at 0x39e8b0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part39e790
{
public:
    ~Part39e790();  // callee at 0x39e790

    std::uint64_t unk00;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x18];  // 08
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class BGSRagdoll : public TESForm, public TESModel
{
public:
    virtual ~BGSRagdoll();
    void ClearData();  // callee at 0x39de90

    std::uint8_t unk48[0x50];  // 48
    BSTArray<void*> unk98;  // 98
    Part39e790 unkB0;  // B0
    std::uint8_t unkB8[0x48];  // B8
    Part39e8b0 unk100;  // 100
    std::uint8_t unk108[0x30];  // 108
    Part39e820 unk138;  // 138
    std::uint8_t unk140[0x38];  // 140
    Part10d6a0 unk178;  // 178
    std::uint8_t unk180[0x38];  // 180
};
static_assert(sizeof(BGSRagdoll) == 0x1b8, "the size the deleting destructor frees");
