// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through hkReferencedObject_aa26b0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject_b500c0, hkpAction_b500c0, hkpUnaryAction_b500c0, hkpEntity_b500c0: EXE_RTTI; the classes are hkReferencedObject, hkpAction, hkpUnaryAction and hkpEntity
// hkpUnaryAction_b500c0::hkpUnaryAction_b500c0, hkpWorld, hkpSimulationIsland, world, island, userData, name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpUnaryAction_b500c0::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionName, ActionName::ActionName, ActionName::text, a_entity, a_userData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

class hkpWorld;
class hkpSimulationIsland;

// A body an action works on; only its reference count is used here.
class hkpEntity_b500c0 : public hkReferencedObject
{
};

// The name of an action. It starts out empty.
class ActionName
{
public:
    ActionName();  // callee at 0xaa76c0

    char* text;  // 00
};

// The merged hkReferencedObject has no constructor.
class hkReferencedObject_b500c0 : public hkReferencedObject
{
public:
    // A new object is untagged (size 0xFFFF) and holds one reference.
    hkReferencedObject_b500c0()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
};

// The merged hkpAction views have no constructor and keep these members as raw bytes.
class hkpAction_b500c0 : public hkReferencedObject_b500c0
{
public:
    explicit hkpAction_b500c0(std::uint64_t a_userData) :
        world(nullptr),
        island(nullptr),
        userData(a_userData)
    {
    }

    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    ActionName           name;      // 28
};
static_assert(offsetof(hkpAction_b500c0, name) == 0x28, "the member the base constructor builds out of line");
static_assert(sizeof(hkpAction_b500c0) == 0x30, "the derived classes store their first body at 0x30");

// The merged hkpUnaryAction has no constructor.
class hkpUnaryAction_b500c0 : public hkpAction_b500c0
{
public:
    hkpUnaryAction_b500c0(hkpEntity_b500c0* a_entity, std::uint64_t a_userData);  // compared: 0xb500c0

    hkpEntity_b500c0* entity;  // 30
};
static_assert(sizeof(hkpUnaryAction_b500c0) == 0x38, "the size the deleting destructor passes to the delete");
