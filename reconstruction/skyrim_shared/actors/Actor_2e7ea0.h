// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_2e7ea0, BGSOutfit_2e7ea0, InventoryChanges_2e7ea0, InventoryEntryData_2e7ea0, ExtraDataList_2e7ea0, OutfitExtra_2e7ea0, SimpleList_2e7ea0: GUESS(low) STANDIN
// RemoveOutfitItems: CRASHLOGGER_PDB(59818@2026.10.24)
// MakeInventoryChanges, RemoveItem, FindOutfitExtra, g_removingOutfit, formID, entryList, object, extraLists, outfitID, item, next, unk00, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct SimpleList_2e7ea0
{
    T                  item;  // 00
    SimpleList_2e7ea0* next;  // 08
};

class ExtraDataList_2e7ea0;

struct OutfitExtra_2e7ea0
{
    std::uint8_t  unk00[16];  // 00
    std::uint32_t outfitID;     // 10
};
static_assert(offsetof(OutfitExtra_2e7ea0, outfitID) == 0x10, "outfitID offset");

OutfitExtra_2e7ea0* FindOutfitExtra(ExtraDataList_2e7ea0* a_list);

struct InventoryEntryData_2e7ea0
{
    void*                                  object;      // 00
    SimpleList_2e7ea0<ExtraDataList_2e7ea0*>* extraLists;  // 08
};

struct InventoryChanges_2e7ea0
{
    SimpleList_2e7ea0<InventoryEntryData_2e7ea0*>* entryList;  // 00
};

struct BGSOutfit_2e7ea0
{
    std::uint8_t  unk00[20];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(BGSOutfit_2e7ea0, formID) == 0x14, "formID offset");

extern bool g_removingOutfit;

class Actor_2e7ea0
{
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0A();
    virtual void vslot0B();
    virtual void vslot0C();
    virtual void vslot0D();
    virtual void vslot0E();
    virtual void vslot0F();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1A();
    virtual void vslot1B();
    virtual void vslot1C();
    virtual void vslot1D();
    virtual void vslot1E();
    virtual void vslot1F();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2A();
    virtual void vslot2B();
    virtual void vslot2C();
    virtual void vslot2D();
    virtual void vslot2E();
    virtual void vslot2F();
    virtual void vslot30();
    virtual void vslot31();
    virtual void vslot32();
    virtual void vslot33();
    virtual void vslot34();
    virtual void vslot35();
    virtual void vslot36();
    virtual void vslot37();
    virtual void vslot38();
    virtual void vslot39();
    virtual void vslot3A();
    virtual void vslot3B();
    virtual void vslot3C();
    virtual void vslot3D();
    virtual void vslot3E();
    virtual void vslot3F();
    virtual void vslot40();
    virtual void vslot41();
    virtual void vslot42();
    virtual void vslot43();
    virtual void vslot44();
    virtual void vslot45();
    virtual void vslot46();
    virtual void vslot47();
    virtual void vslot48();
    virtual void vslot49();
    virtual void vslot4A();
    virtual void vslot4B();
    virtual void vslot4C();
    virtual void vslot4D();
    virtual void vslot4E();
    virtual void vslot4F();
    virtual void vslot50();
    virtual void vslot51();
    virtual void vslot52();
    virtual void vslot53();
    virtual void vslot54();
    virtual void vslot55();
    virtual std::uint32_t* RemoveItem(std::uint32_t* a_outHandle, void* a_item, std::int32_t a_count, std::uint32_t a_reason, ExtraDataList_2e7ea0* a_extraList, void* a_moveToRef, void* a_dropLoc, void* a_rotate);  // 56 (0x2B0)

    InventoryChanges_2e7ea0* MakeInventoryChanges();
    void                     RemoveOutfitItems(BGSOutfit_2e7ea0* a_outfit);
};
