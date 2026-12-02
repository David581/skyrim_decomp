// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSFadeNode::HasAddonMarkerFlag, NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode, NiAVObject, NiExtraData, BSFixedString, HasFlagBit, g_addonMarkerKey, flags, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    std::uint64_t unk00;  // 00
};

struct NiExtraData
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t flags;  // 18
};
static_assert(offsetof(NiExtraData, flags) == 0x18, "NiExtraData::flags offset");

extern BSFixedString g_addonMarkerKey;

// Tests one bit of a flags word passed by value.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class NiAVObject
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_name);
};

class BSFadeNode : public NiAVObject
{
public:
    bool HasAddonMarkerFlag();
};
