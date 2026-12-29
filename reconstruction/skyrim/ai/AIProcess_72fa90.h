// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PACKAGE_OBJECT_TYPE, PACKAGE_OBJECT_WORN_ITEMS, PackageTarget, ACQUIRE_OBJECT_TYPE, ACQUIRE_TYPE_PICKPOCKET, ObjectstoAcquire, hRef, eType, TESNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial views
// GetTargValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTargObjectType, GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACKAGE_OBJECT_16, Function3c4440, abArg3, abArg4, abArg5, abArg6, unk<offset>: GUESS(low)
// The other classes: from skyrim/ai/AIProcess_709000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_709000.h"

// The kind of object that a package is about.
enum PACKAGE_OBJECT_TYPE
{
    PACKAGE_OBJECT_16 = 16,
    PACKAGE_OBJECT_WORN_ITEMS = 17
};

// What a package is about.
class PackageTarget
{
public:
    std::int32_t GetTargObjectType() const;                   // external: 0x4a5b40
    int GetTargValue() const;                                 // external: 0x4a5ba0
    BSPointerHandle<TESObjectREFR> GetTargReference() const;  // external: 0x4a6610
};

// How an actor gets an object.
enum ACQUIRE_OBJECT_TYPE
{
    ACQUIRE_TYPE_PICKPOCKET = 5
};

// Something that an actor wants to have.
class ObjectstoAcquire
{
public:
    BSPointerHandle<TESObjectREFR> hRef;  // 00
    std::uint32_t unk04[7];               // 04
    ACQUIRE_OBJECT_TYPE eType;            // 20
};
static_assert(offsetof(ObjectstoAcquire, eType) == 0x20, "ObjectstoAcquire::eType offset");

// The data that a person is made from. Partial view.
class TESNPC : public TESForm
{
public:
    void Function3c4440(Actor* apActor, bool abArg3, bool abArg4, bool abArg5, bool abArg6);  // external: 0x3c4440
};
