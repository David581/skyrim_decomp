// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESQuest, BSPrimaryBase, BSSecondBase: GUESS(low)
// ~TESQuest, TESQuest, ~BSPrimaryBase, ~BSSecondBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSPrimaryBase
{
public:
    virtual ~BSPrimaryBase();          // 00
    std::uint64_t unk08[4];            // 08
};
static_assert(sizeof(BSPrimaryBase) == 0x28, "BSPrimaryBase size");

class BSSecondBase
{
public:
    virtual ~BSSecondBase();           // 00
};

class TESQuest : public BSPrimaryBase, public BSSecondBase
{
public:
    TESQuest();
    ~TESQuest() override;              // 00
};
