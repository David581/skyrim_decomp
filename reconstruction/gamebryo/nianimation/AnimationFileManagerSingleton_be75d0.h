// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes follow the merged AnimationFileManagerSingleton_be7410.h, with the constructor of the load inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, lockA, lockB, unk80, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view like the merged one
// AnimationLoad_be75d0, LoadNames_be75d0, LoadResults_be75d0, LoadPointer_be75d0, QueuedLoad_be75d0, LoadQueue_be75d0, LoadSource_be75d0, Functionbe75d0, Functionbe9b10, Functionbebc80, Push, GetCount, get, object, priority, load, loads, held, capacity, refCount, names, results, file, owner, callback, context, large, count, g_largeLoadSetting20c5d08, g_defaultLoadOwner20c5d20 and the parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/MemoryManager.h"
#include "bsmain/SettingT.h"

// The interface through which the behaviour graphs ask for animation clips; its other slots are not declared.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

// guess: what a load is made from; only its count is read here.
struct LoadSource_be75d0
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

// guess: the names of the files of one load.
class LoadNames_be75d0
{
public:
    explicit LoadNames_be75d0(const LoadSource_be75d0* a_source);  // callee at 0xbea660
    ~LoadNames_be75d0();                                           // callee at 0xbeaea0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(LoadNames_be75d0) == 0x18, "LoadNames_be75d0 size");

// guess: room for the files that a load has brought in.
class LoadResults_be75d0
{
public:
    explicit LoadResults_be75d0(std::uint32_t a_capacity);  // callee at 0xbead90
    ~LoadResults_be75d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(LoadResults_be75d0) == 0x18, "LoadResults_be75d0 size");

// guess: the owner a load gets when only a callback waits for it.
extern std::uint8_t g_defaultLoadOwner20c5d20[];  // data at 0x20c5d20

// guess: one load of animation files; the merged Recordbebc80 has the same size and count.
class AnimationLoad_be75d0
{
public:
    // Comes from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AnimationLoad_be75d0(std::uint32_t a_file, const LoadSource_be75d0* a_source, void* a_callback, void* a_unk50, void* a_context, bool a_large) :
        refCount(0),
        names(a_source),
        results(a_source->GetCount()),
        file(a_file),
        owner(g_defaultLoadOwner20c5d20),
        callback(a_callback),
        unk50(a_unk50),
        context(a_context),
        unk60(true),
        large(a_large)
    {}

    long               refCount;  // 00
    LoadNames_be75d0   names;     // 08
    LoadResults_be75d0 results;   // 20
    std::uint32_t      file;      // 38
    void*              owner;     // 40
    void*              callback;  // 48
    void*              unk50;     // 50
    void*              context;   // 58
    bool               unk60;     // 60
    bool               large;     // 61
};
static_assert(offsetof(AnimationLoad_be75d0, file) == 0x38, "AnimationLoad_be75d0::file offset");
static_assert(sizeof(AnimationLoad_be75d0) == 0x68, "AnimationLoad_be75d0 size");

// Gives one reference to a load back; null is allowed.
void Functionbebc80(AnimationLoad_be75d0* a_load);  // callee at 0xbebc80

// A counted pointer to a load; giving the reference back is the out-of-line Functionbebc80.
class LoadPointer_be75d0
{
public:
    // Refers to nothing.
    LoadPointer_be75d0() :
        object(nullptr)
    {}

    // Refers to the load of a_other too.
    LoadPointer_be75d0(const LoadPointer_be75d0& a_other) :
        object(a_other.object)
    {
        if (object) {
            // Holders on other threads share this count.
            _InterlockedIncrement(&object->refCount);
        }
    }

    // Gives the reference back.
    ~LoadPointer_be75d0() { Functionbebc80(object); }

    // Refers to a_object instead, and gives the earlier reference back.
    LoadPointer_be75d0& operator=(AnimationLoad_be75d0* a_object)
    {
        if (object != a_object) {
            if (a_object) {
                // Holders on other threads share this count.
                _InterlockedIncrement(&a_object->refCount);
            }
            AnimationLoad_be75d0* const old = object;
            object = a_object;
            Functionbebc80(old);
        }
        return *this;
    }

    AnimationLoad_be75d0* get() const { return object; }

private:
    AnimationLoad_be75d0* object;  // 00
};

// A load waiting in the queue with the number that orders it.
struct QueuedLoad_be75d0
{
    std::uint32_t      priority;  // 00
    LoadPointer_be75d0 load;      // 08
};
static_assert(sizeof(QueuedLoad_be75d0) == 0x10, "QueuedLoad_be75d0 size");

// The waiting loads, kept as a heap with the highest number first; the merged LoadQueue_bebaf0.h describes it with another record pointer.
class LoadQueue_be75d0
{
public:
    // Adds a copy of a_load; false when there was no room.
    bool Push(const QueuedLoad_be75d0& a_load);  // callee at 0xbebaf0

    QueuedLoad_be75d0* loads;     // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      count;     // 10
    std::uint32_t      unk14;     // 14
};
static_assert(sizeof(LoadQueue_be75d0) == 0x18, "LoadQueue_be75d0 size");

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    ~AnimationFileManagerSingleton() override;

    // guess: makes a load for a_file that reports to a_callback, and queues it with a_priority; returns the load, or null when there is nothing to load.
    AnimationLoad_be75d0* Functionbe75d0(std::uint32_t a_file, const LoadSource_be75d0* a_source, std::uint32_t a_priority, void* a_callback, void* a_unk50, void* a_context, bool a_allowLarge);  // compared: 0xbe75d0

    std::uint32_t    unk08;     // 08
    BSSpinLock       lockA;     // 0C
    BSSpinLock       lockB;     // 14
    std::uint32_t    unk1C;     // 1C
    std::uint64_t    unk20;     // 20; 20 to 37 hold the current animation
    std::uint64_t    unk28;     // 28
    std::uint64_t    unk30;     // 30
    std::uint64_t    unk38;     // 38; 38 to 4F hold the queued animations
    std::uint64_t    unk40;     // 40
    std::uint64_t    unk48;     // 48
    std::uint64_t    unk50;     // 50; 50 to 67 hold the loaded animations
    std::uint64_t    unk58;     // 58
    std::uint64_t    unk60;     // 60
    LoadQueue_be75d0 loads;     // 68
    void*            unk80;     // 80
    std::uint64_t    unk88;     // 88
    std::uint64_t    unk90;     // 90
    std::uint64_t    unk98;     // 98
};
static_assert(offsetof(AnimationFileManagerSingleton, lockA) == 0xC, "lockA offset");
static_assert(offsetof(AnimationFileManagerSingleton, loads) == 0x68, "loads offset");
static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton size");

// guess: tells the load it has been made. Callee at 0xbe9b10.
void Functionbe9b10(AnimationLoad_be75d0* a_load);
