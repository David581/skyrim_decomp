// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Explosion, Explosion::GetAffectedLimbArray, TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, AffectedLimbArray, AffectedActorEntry, AffectedActorNode, CreateRefHandle, kNullHandle: STANDIN GUESS(low)
// nativeHandle, handleRefCount, actorHandle, limbs, item, next, affectedActors, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle
{
    std::uint32_t nativeHandle;
};

struct AffectedLimbArray
{
    void* data;
};

struct AffectedActorEntry
{
    ObjectRefHandle actorHandle;
    std::uint32_t pad04;
    AffectedLimbArray limbs;
};

static_assert(offsetof(AffectedActorEntry, limbs) == 0x08, "AffectedActorEntry::limbs offset");

struct AffectedActorNode
{
    AffectedActorEntry* item;
    AffectedActorNode* next;
};

class TESObjectREFR
{
public:
    std::uint8_t pad00[0x28];
    std::uint32_t handleRefCount;
};

static_assert(offsetof(TESObjectREFR, handleRefCount) == 0x28, "TESObjectREFR::handleRefCount offset");

extern ObjectRefHandle kNullHandle;
ObjectRefHandle& CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // external

class Explosion
{
public:
    AffectedLimbArray* GetAffectedLimbArray(TESObjectREFR* a_ref);  // compared: 0x7e8ad0

    std::uint8_t pad00[0xC8];
    AffectedActorNode affectedActors;
};

static_assert(offsetof(Explosion, affectedActors) == 0xC8, "Explosion::affectedActors offset");
