// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, PlayerCharacter, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Actor::IsOnFlyingMount, Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares location in the OBJ_REFR data of the reference
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function762b20, Function762ac0, Function762a20, Function75e250, Function762950, g_flag20b7508, g_flag3244a82, g_point3244c90, g_player3230778, a_object, a_value, kNearSquared, TESForm: GUESS(low)
// Obj762ac0: STANDIN GUESS(low); partial view, only what this function uses
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// OBJ_REFR::objectReference, OBJ_REFR::angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there with location
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); the places of two further bases, which nothing here uses
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t unk30;            // 30
    std::uint64_t unk38;            // 38
    TESForm*      objectReference;  // 40
    NiPoint3      angle;            // 48
    NiPoint3      location;         // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount() const;                    // callee at 0x6abb10, declared only
    bool GetMount(NiPointer<Actor>& a_outMount);  // callee at 0x6d32c0, declared only
};

class PlayerCharacter : public Actor
{
public:
    void Function75e250();  // callee at 0x75e250, declared only
};

struct Obj762ac0
{
    void Function762ac0();  // callee at 0x762ac0, declared only
};

extern PlayerCharacter* g_player3230778;        // 0x3230778
extern bool             g_flag20b7508;   // 0x20b7508
extern bool             g_flag3244a82;   // 0x3244a82
extern NiPoint3         g_point3244c90;  // 0x3244c90

void Function762a20();                    // callee at 0x762a20, declared only
void Function762950(std::uint32_t a_value);  // callee at 0x762950, declared only

void Function762b20(Obj762ac0* a_object, bool a_value);
