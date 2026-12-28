// Source exposure: mixed (the pinned image listing; community declarations, sibling sources, CrashLogger PDB names, run-time type information and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the member names follow the merged AnimationFileManagerSingleton headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, lockA, lockB, currentAnimation, queuedAnimations, loadedAnimations, unk80, unk88, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the interface base only, like the merged AnimationFileManagerSingleton_be93f0.h; the four bytes at 08 belong to the singleton base the merged AnimationFileManagerSingleton_be7170.h declares
// Functionbe7410, Functionbe9b10, AnimationLoad_be7410, LoadPointer_be7410, QueuedLoad_be7410, LoadQueue_be7410, LoadSource_be7410, LockGuard_be7410, Push, GetCount, get, object, priority, load, loads, held, unk00, unk08, unk10, count, unk1C, unk08, unk20, unk38, unk50, g_largeLoadSetting20c5d08, kAnimationMemory: GUESS(low)
// Functionbe7dc0, next, Find, QBuffer, a_index, kNotFound, found, i, a_stream: GUESS(low)
// IAnimationStreamWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// a_file, a_source, a_priority, a_owner, a_allowLarge, a_large, a_object, a_other, a_lock, a_load: GUESS(low)
// Setting, SettingT, INISettingCollection, data, u, Recordbebc80, Functionbebc80, refCount, MemoryManager, Instance, Allocate, AutoMemContext, BSSpinLock, Lock, Unlock: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"
#include "bsmain/SettingT.h"
#include "unmapped/support/FreeFunction_bebc80.h"

class IAnimationStreamWrite;

// The interface through which the behaviour graphs ask for animation clips; its other slots are not declared.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

// guess: what a load is made from; only its count is read here.
struct LoadSource_be7410
{
    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint64_t unk10;  // 10
    // The number of entries the source holds.
    std::uint32_t GetCount() const { return count; }

    std::uint32_t count;  // 18
    std::uint32_t unk1C;  // 1C
};

// guess: the settings file value that is the largest count for which a load may be asked for in one go.
extern SettingT<INISettingCollection> g_largeLoadSetting20c5d08;  // data at 0x20c5d08

// guess: one load of animation files; the merged Recordbebc80 holds its count and members.
class AnimationLoad_be7410 : public Recordbebc80
{
public:
    // Comes from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AnimationLoad_be7410(std::uint32_t a_file, LoadSource_be7410* a_source, void* a_owner, bool a_large, void* a_context);  // callee at 0xbe99d0
};
static_assert(sizeof(AnimationLoad_be7410) == 0x68, "AnimationLoad_be7410 size");

// A counted pointer to a load; giving the reference back is the out-of-line Functionbebc80.
class LoadPointer_be7410
{
public:
    // Refers to nothing.
    LoadPointer_be7410() :
        object(nullptr)
    {}

    // Refers to the load of a_other too.
    LoadPointer_be7410(const LoadPointer_be7410& a_other) :
        object(a_other.object)
    {
        if (object) {
            // Holders on other threads share this count.
            _InterlockedIncrement(&object->refCount);
        }
    }

    // Gives the reference back.
    ~LoadPointer_be7410() { Functionbebc80(object); }

    // Refers to a_object instead, and gives the earlier reference back.
    LoadPointer_be7410& operator=(Recordbebc80* a_object)
    {
        if (object != a_object) {
            if (a_object) {
                // Holders on other threads share this count.
                _InterlockedIncrement(&a_object->refCount);
            }
            Recordbebc80* const old = object;
            object = a_object;
            Functionbebc80(old);
        }
        return *this;
    }

    // Refers to the load of a_other instead, and gives the earlier reference back.
    LoadPointer_be7410& operator=(const LoadPointer_be7410& a_other)
    {
        if (object != a_other.object) {
            Recordbebc80* const next = a_other.object;
            if (next) {
                // Holders on other threads share this count.
                _InterlockedIncrement(&next->refCount);
            }
            Recordbebc80* const old = object;
            object = next;
            Functionbebc80(old);
        }
        return *this;
    }

    Recordbebc80* get() const { return object; }

private:
    Recordbebc80* object;  // 00
};

// A load waiting in the queue with the number that orders it.
struct QueuedLoad_be7410
{
    std::uint32_t      priority;  // 00
    LoadPointer_be7410 load;      // 08
};
static_assert(sizeof(QueuedLoad_be7410) == 0x10, "QueuedLoad_be7410 size");

// The waiting loads, kept as a heap with the highest number first; the merged LoadQueue_bebaf0.h describes it with another record pointer.
class LoadQueue_be7410
{
public:
    // Adds a copy of a_load; false when there was no room.
    bool Push(const QueuedLoad_be7410& a_load);  // callee at 0xbebaf0

    QueuedLoad_be7410* loads;     // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    // The array of the waiting loads.
    QueuedLoad_be7410* QBuffer() const { return loads; }
    const QueuedLoad_be7410& operator[](std::uint32_t a_index) const { return QBuffer()[a_index]; }

    // The place of a_load in the queue, or kNotFound.
    std::uint32_t Find(const Recordbebc80* const& a_load) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i].load.get() == a_load) {
                found = i;
            }
        }
        return found;
    }

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t      count;     // 10
    std::uint32_t      unk14;     // 14
};
static_assert(sizeof(LoadQueue_be7410) == 0x18, "LoadQueue_be7410 size");

// Holds a spin lock for a scope.
class LockGuard_be7410
{
public:
    // Takes a_lock.
    explicit LockGuard_be7410(BSSpinLock& a_lock) :
        held(&a_lock)
    {
        held->Lock(0);
    }

    // Lets go of the lock, if one is held.
    ~LockGuard_be7410()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    BSSpinLock* held;  // 00
};

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    ~AnimationFileManagerSingleton() override;

    // guess: makes a load for a_file and queues it with a_priority; returns the load, or null when there is nothing to load.
    Recordbebc80* Functionbe7410(std::uint32_t a_file, LoadSource_be7410* a_source, std::uint32_t a_priority, void* a_owner, void* a_context, bool a_allowLarge);  // compared: 0xbe7410

    // guess: writes a_load to a_stream when it is the one being made or still waits; otherwise writes an empty group.
    bool Functionbe7dc0(Recordbebc80* a_load, IAnimationStreamWrite& a_stream);  // compared: 0xbe7dc0

    std::uint32_t    unk08;     // 08
    BSSpinLock       lockA;     // 0C
    BSSpinLock       lockB;     // 14
    std::uint32_t    unk1C;     // 1C
    std::uint8_t     unk20[0x18];  // 20, the current animation
    std::uint8_t     unk38[0x18];  // 38, the queued animations
    std::uint8_t     unk50[0x18];  // 50, the loaded animations
    LoadQueue_be7410 loads;     // 68
    Recordbebc80*    unk80;     // 80
    std::uint8_t     unk88[0x18];  // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0xC, "lockA offset");
static_assert(offsetof(AnimationFileManagerSingleton, loads) == 0x68, "loads offset");
static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton size");

// guess: tells the load it has been made. Callee at 0xbe9b10.
void Functionbe9b10(Recordbebc80* a_load);
