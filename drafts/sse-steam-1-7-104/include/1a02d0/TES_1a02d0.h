// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TES, TESWorldSpace, TESWorldSpace::GetOrCreateCell, TESObjectCELL, TESObjectCELL::FinishAttach, TESObjectCELL::GetLand, TESObjectCELL::GetExteriorWaterHeight, TESObjectCELL::cellFlags, TESObjectCELL::cellState, TESObjectLAND, TESObjectLAND::LoadLand: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a02d0, TES::Function1ab460, TESObjectCELL::Slot00..Slot38, TESObjectLAND::Function2b0850, kStateAttached, kStateLeaving, kHasWaterBit, gap08, gap42, gap45: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectLAND
{
public:
    // callee at 0x2ad4b0, not compared here
    bool LoadLand(bool loadNow, bool attach);
    // callee at 0x2b0850, not compared here; the lowest height of the land
    void Function2b0850(float& height);
};

class TESObjectCELL
{
public:
    // cell states this function tests and sets
    static constexpr std::uint8_t kStateAttached = 4;
    static constexpr std::uint8_t kStateLeaving = 7;
    static constexpr std::uint16_t kHasWaterBit = 0x2;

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
    virtual void Slot38(std::int32_t value, bool apply);

    // callees at 0x2c1f60, 0x2bcbf0 and 0x2bee00, not compared here
    void FinishAttach(bool attach);
    TESObjectLAND* GetLand();
    float GetExteriorWaterHeight();

    void* gap08[0x7];
    // 40
    std::uint16_t cellFlags;
    std::uint16_t gap42;
    // 44
    std::uint8_t cellState;
    std::uint8_t gap45[0x3];
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cell state sits at 44");

class TESWorldSpace
{
public:
    // callee at 0x30d0e0, not compared here
    TESObjectCELL* GetOrCreateCell(std::int32_t x, std::int32_t y);
};

class TES
{
public:
    // Brings the exterior cell at a grid position of a world space in and attaches it.
    bool Function1a02d0(std::int32_t x, std::int32_t y, TESWorldSpace* world, std::int32_t value);  // compared: 0x1a02d0
    // callee at 0x1ab460, not compared here
    void Function1ab460(TESObjectCELL* cell);
};
