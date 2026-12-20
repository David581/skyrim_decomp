// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TryChangeSkyCellActorsProcessLevel, PlayerCharacter, TES, TESObjectCELL, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, parentCell, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_675d00, ProcessLists675d00, ProcessManager675d00, GetSkyCell, Function1a2200, Function1a3b50, Function7812e0, Function196600, Function195c90, Function675c30, Function6abb90, Function17fcd0, Slot00 to Slot70, singleton, g_tes, g_processLists, g_processManager, gap00, gap08, gap1B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;
};

class TESObjectCELL;

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();
};

class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_cell, bool a_flag);
    std::uint32_t Function1a3b50(TESObjectCELL* a_cell, bool a_flag);

    std::uint64_t gap00[41];
    TESWorldSpace* worldSpace;
};

static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");

class Actor_675d00;

class ProcessLists675d00
{
public:
    void Function7812e0(Actor_675d00* a_actor);
};

class ProcessManager675d00
{
public:
    bool Function196600(Actor_675d00* a_actor);
    void Function195c90(Actor_675d00* a_actor, std::uint32_t a_level, bool a_flag);
};

extern TES* g_tes;
extern ProcessLists675d00* g_processLists;
extern ProcessManager675d00* g_processManager;

class Actor_675d00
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
    virtual void* Slot70();

    bool Function675c30();
    bool Function6abb90(PlayerCharacter* a_player);
    void Function17fcd0(bool a_arg1, bool a_arg2);
    bool TryChangeSkyCellActorsProcessLevel();

    std::uint8_t gap08[18];
    std::uint8_t formType;
    std::uint8_t gap1B[69];
    TESObjectCELL* parentCell;
};

static_assert(offsetof(Actor_675d00, formType) == 0x1A, "Actor_675d00::formType offset");
static_assert(offsetof(Actor_675d00, parentCell) == 0x60, "Actor_675d00::parentCell offset");
