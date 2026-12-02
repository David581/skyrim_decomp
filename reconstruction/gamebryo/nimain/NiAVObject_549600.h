// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiAVObject, GetExtraDataByName_140C60AD0, BSFixedString, Copy, AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStringExtraData, value, g_behaviorGraphExtraDataName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString {
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);

    const char* data; // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiStringExtraData {
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    BSFixedString unk10;  // 10
    BSFixedString value;  // 18
};
static_assert(offsetof(NiStringExtraData, value) == 0x18, "NiStringExtraData::value offset");

class NiAVObject {
public:
    NiStringExtraData* GetExtraDataByName_140C60AD0(const BSFixedString& a_name);
};

extern BSFixedString g_behaviorGraphExtraDataName;

namespace AnimationSystemUtils {
    bool RetrieveBehaviorGraphDataFrom3D(
        NiAVObject* a_object,
        std::uintptr_t a_unused,
        BSFixedString& a_outGraphPath);
}
