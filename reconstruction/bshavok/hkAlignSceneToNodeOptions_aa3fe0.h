// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkAlignSceneToNodeOptions, sub_1409C8060, sub_1409C7FC0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkAlignSceneToNodeKey, unk00, unk08, hkAlignSceneToNodeKey(), a_key: GUESS(low)
#pragma once

#include <cstdint>

// Sixteen-byte local passed by address; its layout is not known from the listing.
struct hkAlignSceneToNodeKey
{
    hkAlignSceneToNodeKey();  // constructor, called on the local
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
};
static_assert(sizeof(hkAlignSceneToNodeKey) == 0x10, "hkAlignSceneToNodeKey size");

class hkAlignSceneToNodeOptions
{
public:
    void sub_1409C8060();                                       // 0xaa3fe0
    void sub_1409C7FC0(const hkAlignSceneToNodeKey& a_key);     // 0xaa3f40
};
