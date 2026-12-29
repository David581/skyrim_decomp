// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources through the included header).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, currentClimate, currentWeather, lastWeather, defaultWeather, overrideWeather, region, currentGameHour, lastWeatherUpdate, currentWeatherPct, flags, currentReferenceEffect, lastReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESClimate, TESWeather, TESRegion, ModelReferenceEffect, SkyEffectController: EXE_RTTI
// ReferenceEffect, ReferenceEffectController, ReferenceEffect::LoadGame, LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, globalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::LoadGame, LoadBuffer_417da0, ReadFormID, LoadDataEndian, LoadValue, ReadForm, IsFlag6Set, g_saveLoadGame3223e18, effectController, kFlag1, kHas*, Slot*, unk*, a_*: GUESS(low)
// MemoryManager, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // 0x1e5860
};

class TESClimate : public TESForm
{
};

class TESWeather : public TESForm
{
};

class TESRegion : public TESForm
{
};

// The buffer a saved game is read from.
class LoadBuffer_417da0
{
public:
    void ReadFormID(std::uint32_t* a_formID);                                        // 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_unit);  // 0x637e70

    // Reads one number.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    // Reads the id of a form and finds the form; null when it is of another kind.
    template <class T>
    T* ReadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(&formID);
        return dynamic_cast<T*>(TESForm::LookupByID(formID));
    }
};

class BGSSaveLoadGame
{
public:
    // The seventh flag of the word.
    bool IsFlag6Set() const { return (globalFlags >> 6) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t globalFlags;    // 340
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "BGSSaveLoadGame::globalFlags offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // 0x3223e18

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
};

class SkyEffectController : public ReferenceEffectController
{
};

class ReferenceEffect : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void LoadGame(LoadBuffer_417da0* a_buffer);  // 2E

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

class ModelReferenceEffect : public ReferenceEffect
{
public:
    explicit ModelReferenceEffect(ReferenceEffectController* a_controller);  // 0x5d6890

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

class Sky
{
public:
    static constexpr std::uint32_t kFlag1 = 1 << 1;

    // The bits of the byte that tells which effects follow.
    static constexpr std::uint8_t kHasCurrentEffect = 1 << 0;
    static constexpr std::uint8_t kHasLastEffect = 1 << 1;

    void LoadGame(LoadBuffer_417da0* a_buffer);  // compared: 0x417da0

    std::uint8_t               unk000[0x40];            // 000
    TESClimate*                currentClimate;          // 040
    TESWeather*                currentWeather;          // 048
    TESWeather*                lastWeather;             // 050
    TESWeather*                defaultWeather;          // 058
    TESWeather*                overrideWeather;         // 060
    TESRegion*                 region;                  // 068
    std::uint8_t               unk070[0x104];           // 070
    float                      unk174;                  // 174
    float                      unk178;                  // 178
    float                      unk17C;                  // 17C
    std::uint8_t               unk180[0x24];            // 180
    float                      unk1A4;                  // 1A4
    float                      unk1A8;                  // 1A8
    std::uint32_t              unk1AC;                  // 1AC
    float                      currentGameHour;         // 1B0
    float                      lastWeatherUpdate;       // 1B4
    float                      currentWeatherPct;       // 1B8
    std::uint32_t              unk1BC;                  // 1BC
    std::uint8_t               unk1C0[0x18];            // 1C0
    std::uint32_t              unk1D8;                  // 1D8
    std::uint32_t              flags;                   // 1DC
    std::uint8_t               unk1E0[0x88];            // 1E0
    NiPointer<ReferenceEffect> currentReferenceEffect;  // 268
    NiPointer<ReferenceEffect> lastReferenceEffect;     // 270
    SkyEffectController        effectController;        // 278
};
static_assert(offsetof(Sky, unk174) == 0x174, "Sky::unk174 offset");
static_assert(offsetof(Sky, unk1A4) == 0x1A4, "Sky::unk1A4 offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
static_assert(offsetof(Sky, effectController) == 0x278, "Sky::effectController offset");
