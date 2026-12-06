// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, MagicItem, TESForm, TESModelTextureSwap, TESIcon, TESWeightForm, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESValueForm: EXE_RTTI; class names and base offsets from the image RTTI
// IngredientItem::InitializeAfterAllFormsAreReadFromFile: CRASHLOGGER_PDB(59818@2026.10.24); the table's name for the community InitItemImpl slot, which the unit keeps
// IngredientItem::InitItemImpl, MagicItem::InitItemImpl, TESForm::InitItemImpl, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x13 from the listing
// TESForm::Slot01 to TESForm::Slot12, TESForm::unk08, TESForm::unk14, MagicItem::unk20, TESModelTextureSwap::InitFromOwner1ed110, BGSEquipType::InitFromOwner1d7240, BGSDestructibleObjectForm::InitFromOwner1d2dc0, BGSPickupPutdownSounds::InitFromOwner1db770, unk08, TestBit: GUESS(low); component bodies are sized stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void InitItemImpl();

    std::uint8_t  unk08[0x8];
    std::uint32_t formFlags;
    std::uint8_t  unk14[0xC];
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "form flag word offset");

class MagicItem : public TESForm
{
public:
    void InitItemImpl() override;

    std::uint8_t unk20[0x70];
};
static_assert(sizeof(MagicItem) == 0x90, "magic item size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();
    void InitFromOwner1ed110(TESForm* a_owner);

    std::uint8_t unk08[0x30];
};

class TESIcon
{
public:
    virtual ~TESIcon();

    std::uint8_t unk08[0x8];
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();

    std::uint8_t unk08[0x8];
};

class BGSEquipType
{
public:
    virtual ~BGSEquipType();
    void InitFromOwner1d7240(TESForm* a_owner);

    std::uint8_t unk08[0x8];
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();
    void InitFromOwner1d2dc0(TESForm* a_owner);

    std::uint8_t unk08[0x8];
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();
    void InitFromOwner1db770(TESForm* a_owner);

    std::uint8_t unk08[0x10];
};

class TESValueForm
{
public:
    virtual ~TESValueForm();

    std::uint8_t unk08[0x8];
};

class IngredientItem : public MagicItem,
                       public TESModelTextureSwap,
                       public TESIcon,
                       public TESWeightForm,
                       public BGSEquipType,
                       public BGSDestructibleObjectForm,
                       public BGSPickupPutdownSounds,
                       public TESValueForm
{
public:
    void InitItemImpl() override;
};
static_assert(offsetof(IngredientItem, formFlags) == 0x10, "form flag word offset");
