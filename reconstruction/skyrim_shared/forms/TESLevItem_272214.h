// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLevItem, TESLevItemFormBase, TESLeveledList, unk members: GUESS(low)
// Layout sizes and the TESLevItem name: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// Form side of the item, 0x30 bytes: vtable plus unnamed form data.
class TESLevItemFormBase
{
public:
    virtual ~TESLevItemFormBase();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESLevItemFormBase) == 0x30, "TESLevItemFormBase size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();
    void* entries;            // 08
    std::uint8_t skipChance;  // 10
    std::uint8_t flags;       // 11
    std::uint8_t entryCount;  // 12
    std::uint8_t unk13[5];    // 13
    std::uint64_t unk18;      // 18
    void* skipChanceGlobal;   // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevItem : public TESLevItemFormBase, public TESLeveledList
{
public:
    TESLevItem();
    ~TESLevItem() override;
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");
static_assert(offsetof(TESLevItem, entries) == 0x38, "TESLevItem::entries");
