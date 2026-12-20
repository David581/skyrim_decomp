// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject, NiRefObject: EXE_RTTI
// AITimer, AITimer::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit CombatArea_80e7f0.h names its load AITimer::LoadGame
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 1 to 4, in the order of the merged unit CombatArea_80e7f0.h
// NiRefObject::refCount, NiRefObject::unk0C, CombatArea::unk10, CombatArea::areaForm, CombatArea::unk20, CombatArea::unk28, CombatArea::unk2C, CombatArea::unk2D: GUESS(low); the names of the merged unit CombatArea_80e7f0.h
// CombatArea::SaveGame, CombatAreaRadius::SaveGame, CombatAreaRadius::location, CombatAreaRadius::radius, CombatAreaReference::SaveGame, CombatAreaReference::reference, CombatAreaReference::unk54, AreaLocation, AreaLocation::position, AreaLocation::unk0C, AreaLocation::space, AreaLocation::SaveGame, a_buffer: GUESS(low); guess: each class saves its base first and the bases' saves are inlined; 0x80e750 is an out-of-line copy of CombatArea::SaveGame
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

struct AITimer
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x736e90

    float aiTimer;  // 00
    float timer;    // 04
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct AreaLocation
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x2a1070

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                     // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; compared callee: 0x854f80
    virtual void          LoadGame(void* a_buffer);               // 04
};

class CombatArea : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override
    {
        CombatObject::SaveGame(a_buffer);
        a_buffer->SaveForm(areaForm, 0);
        a_buffer->SaveValue(unk28);
        a_buffer->SaveValue(unk2C);
        a_buffer->SaveValue(unk2D);
        unk20.SaveGame(a_buffer);
    }

    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AITimer       unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
    std::uint8_t  unk2D;     // 2D
};
static_assert(offsetof(CombatArea, unk2D) == 0x2D, "CombatArea::unk2D offset");

class CombatAreaRadius : public CombatArea
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override
    {
        CombatArea::SaveGame(a_buffer);
        location.SaveGame(a_buffer);
        a_buffer->SaveValue(radius);
    }

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaReference : public CombatAreaRadius
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;

    ObjectRefHandle reference;  // 50
    AITimer         unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
