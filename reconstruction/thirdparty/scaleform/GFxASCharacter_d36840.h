// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::Functiond36840, Slot00 to Slot0B, ApplyValue, ItemList, ItemValue, BuildItemValued301c0, TrimItemListd36ed0, itemCount, itemList, trimmable, unk00, unk08, unk10, words: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemList
{
    std::uint8_t  unk00[0x8];
    std::uint64_t itemCount;
    std::uint8_t  unk10[0x9];
    bool          trimmable;
};

struct ItemValue
{
    std::uint64_t words[4];
};

void TrimItemListd36ed0(ItemList* list, std::uint64_t keepCount);
ItemValue* BuildItemValued301c0(ItemValue* out, ItemList* list);

class GFxASCharacter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ApplyValue(ItemValue* value);

    void Functiond36840();

    std::uint8_t unk08[0xF0];
    ItemList*    itemList;
};

static_assert(offsetof(GFxASCharacter, itemList) == 0xF8, "GFxASCharacter::itemList offset");
