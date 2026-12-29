// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the creator template from fo4-private through BSTDerivedCreator.h; community declarations through the included headers; the pinned image listing).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations follow the merged unit skyrim/ai/combat/CombatAreaStandard_80f1f0.h and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatArea_80fcc0, CombatAreaRadius_80fcc0, CombatAreaStandard_80fcc0: STANDIN EXE_RTTI; the classes are CombatArea, CombatAreaRadius and CombatAreaStandard
// AreaLocation_80fcc0, unk10, areaForm, unk28, unk2C, unk2D, location, radius, g_zeroPoint331c458, a_size: GUESS(low); the member names of the merged unit skyrim/ai/combat/CombatAreaStandard_80f1f0.h
// BSTDerivedCreator_CombatAreaStandard_CombatObject_: CRASHLOGGER_PDB(59818@2026.10.24); its spelling of the creator the type information names
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through BSTDerivedCreator.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatAreaStandard_80f1f0.h"

// The point a location starts with.
extern const NiPoint3 g_zeroPoint331c458;

// The merged CombatArea has no default constructor.
class CombatArea_80fcc0 : public CombatObject
{
public:
    // Starts with a cleared timer. The owner, the form and the flags are left as they are.
    CombatArea_80fcc0()
    {
        unk20.aiTimer = 0.0f;
        unk20.timer = 0.0f;
    }

    // The engine heap. The specification is throw() because the caller tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AITimer       unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
    std::uint8_t  unk2D;     // 2D
};
static_assert(sizeof(CombatArea_80fcc0) == 0x30, "CombatArea size");

// The merged AreaLocation has no default constructor.
struct AreaLocation_80fcc0 : public AreaLocation
{
    // Starts at the zero point, in no space.
    AreaLocation_80fcc0()
    {
        position = g_zeroPoint331c458;
        space = nullptr;
    }
};
static_assert(sizeof(AreaLocation_80fcc0) == 0x18, "AreaLocation size");

// The merged CombatAreaRadius has no default constructor.
class CombatAreaRadius_80fcc0 : public CombatArea_80fcc0
{
public:
    // The radius is left as it is.
    CombatAreaRadius_80fcc0() {}

    std::uint32_t GetObjectType() override;  // 02

    AreaLocation_80fcc0 location;  // 30
    float               radius;    // 48
};
static_assert(offsetof(CombatAreaRadius_80fcc0, radius) == 0x48, "CombatAreaRadius::radius offset");

// The merged CombatAreaStandard has no default constructor.
class CombatAreaStandard_80fcc0 : public CombatAreaRadius_80fcc0
{
public:
    CombatAreaStandard_80fcc0() {}

    std::uint32_t GetObjectType() override;  // 02
};
static_assert(sizeof(CombatAreaStandard_80fcc0) == 0x50, "the size the creator requests");

// The creator of standard areas.
class BSTDerivedCreator_CombatAreaStandard_CombatObject_ : public BSTDerivedCreator<CombatAreaStandard_80fcc0, CombatObject>
{
};
