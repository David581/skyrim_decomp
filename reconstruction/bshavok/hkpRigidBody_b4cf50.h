// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction by unwit1 in #6506 (ac9b35b0), updated to use the shared world declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody_b4cf50: GUESS(medium) STANDIN; the immediate path calls the rigid body setter.
// The community prototype lists only the entity, but the queued operation copies both position and rotation arguments.
// setPositionAndRotationAsCriticalOperation: CRASHLOGGER_PDB(59818@2026.10.24); without the address part of the name
// PlacementOperation, Placement, kSetPositionAndRotation, entity, placement, position, rotation, AllocatePlacement, a_entity, a_position, a_rotation: GUESS(low); named after the call the operation stands for
// hkMemoryAllocator_b4cf50, hkMemoryRouter_b4cf50, BlockAlloc, Slot00, a_numBytes, router, unk00, unk18, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low) STANDIN; the thread's memory router and its block heap
// hkpRigidBody, hkpEntity, hkVector4, hkQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bhkRigidBody.h
// unk08, unk10, unk20, unk28, unk30, unk38, unk40, unk48, unk50: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bshavok/VelocityOperation_b5c280.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The heap that hands out blocks; the memory allocator that bhkRigidBody.h brings in has other slot names.
class hkMemoryAllocator_b4cf50
{
public:
    virtual void Slot00() = 0;                                // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes) = 0;  // 01
};

// Each thread's allocators; only the block heap is named.
struct hkMemoryRouter_b4cf50
{
    std::uint64_t             unk00;        // 00
    std::uint64_t             unk08;        // 08
    std::uint64_t             unk10;        // 10
    std::uint64_t             unk18;        // 18
    std::uint64_t             unk20;        // 20
    std::uint64_t             unk28;        // 28
    std::uint64_t             unk30;        // 30
    std::uint64_t             unk38;        // 38
    std::uint64_t             unk40;        // 40
    std::uint64_t             unk48;        // 48
    std::uint64_t             unk50;        // 50
    hkMemoryAllocator_b4cf50* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter_b4cf50, allocator58) == 0x58, "block heap offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // rva: 0x325a844

// Where a body is put.
struct Placement
{
    hkVector4    position;  // 00
    hkQuaternion rotation;  // 10
};
static_assert(sizeof(Placement) == 0x20, "the size of the block taken for it");

// A change of an entity's place that is kept until the world accepts changes again. The new place is too large
// for the operation itself, so it lives in a block of its own.
struct PlacementOperation : hkWorldOperation::BaseOperation
{
    static constexpr hkWorldOperation::Type kSetPositionAndRotation = static_cast<hkWorldOperation::Type>(0x19);

    explicit PlacementOperation(hkpEntity* a_entity) :
        BaseOperation(kSetPositionAndRotation), entity(a_entity)
    {
    }

    // Takes a block for the place from the calling thread's heap.
    static Placement* AllocatePlacement()
    {
        auto* router = static_cast<hkMemoryRouter_b4cf50*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return static_cast<Placement*>(router->allocator58->BlockAlloc(sizeof(Placement)));
    }

    hkpEntity*    entity;     // 08
    Placement*    placement;  // 10
    std::uint64_t unk18;      // 18
};
static_assert(offsetof(PlacementOperation, placement) == 0x10, "PlacementOperation::placement offset");

// The merged hkpRigidBody does not declare this function.
class hkpRigidBody_b4cf50 : public hkpRigidBody
{
public:
    // Moves the body now, or queues the change while the world is locked for critical operations.
    void setPositionAndRotationAsCriticalOperation(const hkVector4& a_position, const hkQuaternion& a_rotation);  // compared: 0xb4cf50
};
static_assert(sizeof(hkpRigidBody_b4cf50) == 0x2D0, "hkpRigidBody_b4cf50 size");
