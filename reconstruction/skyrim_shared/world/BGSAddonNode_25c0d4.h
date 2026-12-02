// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSAddonNode, BGSAddonNode::dtor, TESBoundObject, TESModelTextureSwap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject and TESModelTextureSwap members unk08 to unk30 (padding): GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject
{
public:
    virtual ~TESBoundObject();      // 00
    std::uint64_t unk08;            // 08
    std::uint64_t unk10;            // 10
    std::uint64_t unk18;            // 18
    std::uint64_t unk20;            // 20
    std::uint64_t unk28;            // 28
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
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSAddonNode();
    ~BGSAddonNode() override;  // secondary-base entry at 0x30; the adjustor enters this destructor
};
