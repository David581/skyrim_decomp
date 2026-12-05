// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TestBit, the cookbook's bit-index helper (rule 16), resembles momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (bit-test helper)
// BGSMovementType, TESForm: EXE_RTTI
// BGSMovementType::InitItemImpl, BGSMovementType::movementTypeData, TESForm::formFlags, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, SetFormFlag, MovementTypeRegistry209a290, MovementTypeRegistry209a290::Insert393980, g_movementTypes209a290, added, unk08, unk18, unk1A, unk1B, spare1C, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// a flag-word bit test by bit index, taking the word by value
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();

    void SetFormFlag(bool a_set);

    void* unk08;
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint16_t unk18;
    std::uint8_t unk1A;
    std::uint8_t unk1B;
    std::uint32_t spare1C;
};

class BGSMovementType;

// the registry of movement types by name
struct MovementTypeRegistry209a290
{
    void Insert393980(const void* a_name, BGSMovementType* const& a_type, bool& a_added);
};
extern MovementTypeRegistry209a290 g_movementTypes209a290;

class BGSMovementType : public TESForm
{
public:
    struct TypeData
    {
        void* unk20;
        std::uint8_t unk28[0x40];
    };

    // Registers the movement type under its name once, then marks it initialised.
    void InitItemImpl();  // compared: 0x393700

    TypeData movementTypeData;
};
