// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSFootstepSet, BGSFootstepSetBase, BGSFootstepSetList, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSFootstepSetBase
{
public:
    BGSFootstepSetBase();
    ~BGSFootstepSetBase();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class BGSFootstepSetList
{
public:
    BGSFootstepSetList();
    ~BGSFootstepSetList();

    std::uint64_t unk00;  // 00
};

class BGSFootstepSet : public BGSFootstepSetBase
{
public:
    BGSFootstepSet();

    BGSFootstepSetList unk10;  // 10
};
static_assert(offsetof(BGSFootstepSet, unk10) == 0x10, "BGSFootstepSet unk10 placement");
