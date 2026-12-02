// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStaticCollection, BGSStaticCollection::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08 to unk28 (first base), unk08 to unk30 (second base): GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();  // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    std::uint64_t unk18;             // 18
    std::uint64_t unk20;             // 20
    std::uint64_t unk28;             // 28
    std::uint64_t unk30;             // 30
};

class BGSStaticCollection : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSStaticCollection();
    virtual ~BGSStaticCollection();  // 00
};
