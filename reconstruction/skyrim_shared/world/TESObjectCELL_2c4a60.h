// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESWorldSpace, TESObjectLAND, ExtraDataList: EXE_RTTI
// TESFullName::GetFullNameLength, TESForm::formFlags, ExtraDataList::GetByType, ExtraDataType, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, cellLand, waterHeight, references, worldSpace, extraList, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIsInteriorCell, kHasWater, kCanTravelFromHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2c4a60, TESWorldSpace::Function30dba0, TESWorldSpace::Function30dbf0, g_float182481c: GUESS(low)
// ReferenceSetHeader, head, kind, slotCount, freeCount, ReferenceCount, kNoWaitFlag, landFlags, kExtra03, kExtra07, kExtra08, kExtra56: GUESS(low)
// Slot01, Slot02, Slot03, unk08, unk10, unk18, unk20, unk24, unk30, unk42, unk60, unk7C, unk88, unk90, unk9C, unkB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

enum class ExtraDataType : std::uint32_t;

// The four extra data types this test looks for; their meaning is not established here.
constexpr ExtraDataType kExtra03 = static_cast<ExtraDataType>(0x3);
constexpr ExtraDataType kExtra07 = static_cast<ExtraDataType>(0x7);
constexpr ExtraDataType kExtra08 = static_cast<ExtraDataType>(0x8);
constexpr ExtraDataType kExtra56 = static_cast<ExtraDataType>(0x56);

class ExtraDataList
{
public:
    // the lookup returns the first entry of the kind, or null
    BSExtraData* GetByType(ExtraDataType kind);

    BSExtraData* head;
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(0x18 == sizeof(ExtraDataList), "three words of extra list state");

// Only the name length slot of the component chain is called here.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
};

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;

    std::uint64_t unk08;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    std::uint8_t unk14[0xC];
};
static_assert(0x20 == sizeof(TESForm), "the form part spans 0x20 bytes");

class TESWorldSpace
{
public:
    bool Function30dba0();
    bool Function30dbf0();
};

class TESObjectLAND
{
public:
    std::uint8_t unk00[0x28];
    // 28
    std::uint8_t landFlags;
};

// The header of the cell's reference set; the live count is the slot count less the free slots.
struct ReferenceSetHeader
{
    std::uint32_t ReferenceCount() const { return slotCount - freeCount; }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t freeCount;
    std::uint32_t unk14;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(0x30 == sizeof(ReferenceSetHeader), "the reference set spans 0x30 bytes");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kHasWater = 1 << 1,
        kCanTravelFromHere = 1 << 2
    };

    enum : std::uint32_t
    {
        kNoWaitFlag = 1 << 19
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    bool Function2c4a60();

    std::uint8_t unk30[0x10];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t unk42[0x6];
    // 48
    ExtraDataList extraList;
    std::uint8_t unk60[0x10];
    // 70
    TESObjectLAND* cellLand;
    float waterHeight;
    std::uint8_t unk7C[0xC];
    // 88
    ReferenceSetHeader references;
    std::uint8_t unkB8[0x70];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags at 0x40");
static_assert(offsetof(TESObjectCELL, references) == 0x88, "reference set at 0x88");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "world space at 0x128");

extern const float g_float182481c;
