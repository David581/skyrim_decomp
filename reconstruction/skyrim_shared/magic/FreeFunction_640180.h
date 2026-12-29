// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout, default object index, settings and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:281
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemCreationHelpers::CreateNewPotion, MagicItem::GetEffect, SetEffectItemData, sCreatedPotionNamePrefix, sCreatedPoisonNamePrefix: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AlchemyItem, TESFullName, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, MagicItem::SetCastingType, MagicItem::SetDelivery, Effect, Effect::baseEffect, GetFullName, TESDataHandler, AddFormToDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormatText, GetDefaultObject, SetString, kDefaultPotion, g_createdNameFormat, EffectArray, CopyObjectBounds, unk00 to unk160, a_effects, a_isPoison: GUESS(low)
// EffectSetting: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// Setting: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: MagicItem::GetEffect (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:239, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:239 (MagicItem::GetEffect)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_6_o2.cpp:752 resembles MagicItem::GetEffect (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AlchemyItem::hostileCount, AlchemyItem::avEffectSetting, AlchemyItem::preloadCount, AlchemyItem::preloadedItem, AlchemyItem::costOverride, AlchemyItem::flags, AlchemyItem::addictionItem, AlchemyItem::addictionChance, AlchemyItem::consumptionSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3, TESBoundObject::boundMin, TESBoundObject::boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// The name of a form, kept in the string pool.
class BSFixedString
{
public:
    void SetString(const char* a_text);  // callee at 0x20d150, declared only

    const char* text;  // 0
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char* GetFullName() const;                // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class EffectSetting : public TESForm, public TESFullName
{
};

struct Effect
{
    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

// One corner of the box around an object.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    void CopyObjectBounds(TESBoundObject* a_source);  // callee at 0x276cc0, declared only

    NiNPShortPoint3 boundMin;  // 20
    NiNPShortPoint3 boundMax;  // 26
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class MagicItem : public TESBoundObject, public TESFullName
{
public:
    virtual void SetCastingType(std::int32_t a_type);     // 54
    virtual void Unk_55();                                // 55
    virtual void SetDelivery(std::int32_t a_delivery);    // 56

    // The effect at the index, or none when the item has fewer.
    Effect* GetEffect(std::uint32_t a_index) const
    {
        return a_index < effects.size ? static_cast<Effect**>(effects.data)[a_index] : nullptr;
    }

    std::uint8_t unk40[0x18];   // 40
    BSTArray<Effect*> effects;  // 58
};
static_assert(offsetof(MagicItem, fullName) == 0x38, "MagicItem::fullName offset");
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");

class AlchemyItem : public MagicItem
{
public:
    AlchemyItem();  // callee at 0x1457e0, declared only

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t hostileCount;  // 70
    void* avEffectSetting;      // 78
    std::int32_t preloadCount;  // 80
    void* preloadedItem;        // 88
    std::uint64_t unk90;        // 90
    std::uint64_t unk98;        // 98
    std::uint64_t unkA0;        // A0
    std::uint64_t unkA8;        // A8
    std::uint64_t unkB0;        // B0
    std::uint64_t unkB8;        // B8
    std::uint64_t unkC0;        // C0
    std::uint64_t unkC8;        // C8
    std::uint64_t unkD0;        // D0
    std::uint64_t unkD8;        // D8
    std::uint64_t unkE0;        // E0
    std::uint64_t unkE8;        // E8
    std::uint64_t unkF0;        // F0
    std::uint64_t unkF8;        // F8
    std::uint64_t unk100;       // 100
    std::uint64_t unk108;       // 108
    std::uint64_t unk110;       // 110
    std::uint64_t unk118;       // 118
    std::uint64_t unk120;       // 120
    std::uint64_t unk128;       // 128
    std::uint64_t unk130;       // 130
    std::int32_t costOverride;  // 138
    std::uint32_t flags;        // 13C
    void* addictionItem;        // 140
    float addictionChance;      // 148
    void* consumptionSound;     // 150
    std::uint64_t unk158;       // 158
    std::uint64_t unk160;       // 160
};
static_assert(sizeof(AlchemyItem) == 0x168, "AlchemyItem size");

// One text setting of the game.
struct Setting
{
    const void* unk00;  // 00
    const char* text;   // 08
};

extern const char g_createdNameFormat[];  // the prefix, then the name of the effect
extern Setting sCreatedPotionNamePrefix;
extern Setting sCreatedPoisonNamePrefix;

class TESDataHandler
{
public:
    bool AddFormToDataHandler(TESForm* a_form);  // callee at 0x1b6a70, declared only
};
extern TESDataHandler* g_dataHandler;  // 0x219ded8

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440, declared only
void SetEffectItemData(const BSTArray<Effect>& a_effects, MagicItem& a_item);  // callee at 0x63f930, declared only
int FormatText(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990, declared only

namespace MagicItemCreationHelpers
{
    // The default object that new potions copy; the one for poisons follows it.
    constexpr std::int32_t kDefaultPotion = 200;

    AlchemyItem* CreateNewPotion(const BSTArray<Effect>& a_effects, bool a_isPoison);  // compared: 0x640180
}
