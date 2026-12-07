// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESObjectACTI, TESWaterSystem, TESWaterForm, NiAVObject: EXE_RTTI
// TESObjectREFR::Get3D2, ::data, ::loadedData, OBJ_REFR, OBJ_REFR::objectReference, LOADED_REF_DATA, LOADED_REF_DATA::flags, TESObjectACTI::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsWater, TESBoundObject::GetWaterType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2f56e0, TESObjectREFR::IsProceduralWaterRef, TESWaterSystem::Function52af60, g_waterSystem21a05e8, FlagBitOf, kWaterAddedBit, ActiFlagBit, kNoDisplacementBit, kProceduralWaterBit, word, bitIndex, root, waterType, range, owner, noDisplacement, procedural, activator, waterSystem, SlotNN, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// True when the given bit of a flag word is set; the word is taken by value.
inline bool FlagBitOf(std::uint32_t word, std::uint32_t bitIndex)
{
    return ((word >> bitIndex) & 1) != 0;
}

class NiAVObject;
class TESWaterForm;

class TESWaterSystem
{
public:
    void Function52af60(NiAVObject* root, TESWaterForm* waterType, float range, void* owner, bool noDisplacement, bool procedural);
};

extern TESWaterSystem* g_waterSystem21a05e8;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual TESWaterForm* GetWaterType() const;
};

class TESObjectACTI : public TESBoundObject
{
public:
    enum ActiFlagBit : std::uint16_t
    {
        kNoDisplacementBit = 0,
        kProceduralWaterBit = 2
    };

    std::uint8_t unk08[0xB8];
    // C0
    std::uint16_t flags;
};
static_assert(offsetof(TESObjectACTI, flags) == 0xC0, "activator flags offset");

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x28];
    // 28
    std::uint16_t flags;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    std::uint8_t unk08[0x18];
};

class TESObjectREFR
{
public:
    enum : std::uint32_t
    {
        kWaterAddedBit = 3
    };

    virtual ~TESObjectREFR();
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual bool IsWater() const;
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;

    void Function2f56e0();

    // True for a water reference whose activator makes procedural water.
    bool IsProceduralWaterRef() const
    {
        bool procedural;
        if (IsWater()) {
            procedural = FlagBitOf(static_cast<TESObjectACTI*>(data.objectReference)->flags, TESObjectACTI::kProceduralWaterBit);
        } else {
            procedural = false;
        }
        return procedural;
    }

    std::uint8_t unk08[0x38];
    // 40
    OBJ_REFR data;
    std::uint8_t unk60[0x8];
    // 68
    LOADED_REF_DATA* loadedData;
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
