// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf5730 (thirdparty/scaleform/GFxImageResource_df5730): source copied, names replaced by placeholders.
// ResourceKey_d068f0: GUESS(low) STANDIN
// Function15e73b0, Owner15e73b0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, key: GUESS(low) STANDIN
#pragma once
#include "GFxImageResource_df5730.h"
#include <new>

class Owner15e73b0
{
public:
    ResourceKey_d068f0* Function15e73b0(ResourceKey_d068f0* a_out) const;

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    unsigned char padTwin20[24];
    ResourceKey_d068f0 key;     // 38
};
static_assert(offsetof(Owner15e73b0, key) == 0x38, "Owner15e73b0::key offset");
