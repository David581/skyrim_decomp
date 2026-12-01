// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLevItem, TESLevItemPrimary, TESLevItemSecondary, unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESLevItemPrimary
{
public:
    virtual ~TESLevItemPrimary();
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(TESLevItemPrimary) == 0x30, "TESLevItemPrimary size");

class TESLevItemSecondary
{
public:
    virtual ~TESLevItemSecondary();
    std::uint64_t unk08;  // 08
};

class TESLevItem : public TESLevItemPrimary, public TESLevItemSecondary
{
public:
    TESLevItem();
    virtual ~TESLevItem();
};
