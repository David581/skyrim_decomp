// Source exposure: mixed (community class names and bases; CrashLogger PDB layout; pinned-image observations)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, TESBoundObject, BSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, BSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial views, BSTextureSet's own base is left out
// BGSTextureSet derives from TESBoundObject then BSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// Function32d700, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once
#include <cstdint>

// Only the base layout is modelled: the BSTextureSet base follows the 0x30-byte TESBoundObject base.
class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSTextureSet
{
public:
    virtual ~BSTextureSet();
};

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    BSTextureSet* Function32d700();
};
