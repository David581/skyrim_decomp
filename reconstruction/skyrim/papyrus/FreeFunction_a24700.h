// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// FindClosestActor: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Game::FindClosestActor
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3, Vec3: :x, Vec3::y, Vec3::z, RefCountBase, RefCountBase::Slot01, RefCountBase::refCount, Actor::refBase, ActorPtr, ActorPtr::ptr, FindClosestActorInRange, g_processLists219e570, vm, stackId, self, x, y, z, radius, manager, center, outActor, flag, unk00: GUESS(low)
// _InterlockedDecrement: MSVC intrinsic name
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// volatile: MSVC _InterlockedDecrement intrinsic requires a volatile long* parameter for atomic refcount decrement.

struct Vec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3) == 0x0C, "Vec3 size is 0x0C");

class RefCountBase {
public:
    virtual ~RefCountBase() = default;
    virtual void Slot01();

    long refCount;
};
static_assert(offsetof(RefCountBase, refCount) == 0x08, "refCount sits at 0x08");

struct Actor {
    std::uint8_t unk00[0x20];
    RefCountBase refBase;
};
static_assert(offsetof(Actor, refBase) == 0x20, "refBase sits at 0x20");

struct ActorPtr {
    ActorPtr() : ptr(nullptr) {}
    ~ActorPtr()
    {
        if (ptr) {
            RefCountBase* const ref = &ptr->refBase;
            // Atomically decrement the shared reference count.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3FF) == 0) {
                ref->Slot01();
            }
        }
    }

    Actor* ptr;
};

// Finds the closest actor within radius of center.
void FindClosestActorInRange(void* manager, const Vec3* center, float radius, ActorPtr* outActor, bool flag);  // external

extern void* g_processLists219e570;

// Returns the closest actor to (x, y, z) within radius, or null if none is found.
Actor* FindClosestActor(void* vm, std::uint32_t stackId, void* self, float x, float y, float z, float radius);  // compared: 0xa24700
