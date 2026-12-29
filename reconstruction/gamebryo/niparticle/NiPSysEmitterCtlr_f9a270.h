// Source exposure: mixed (the sibling Fallout 4 decompilation, the pinned image listing and its RTTI, CrashLogger PDB names, community headers; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: the factory is adapted from the Fallout 4 decompilation; the copy it inlines follows the matched 0xf9a3f0 (gamebryo/niparticle/NiPSysEmitterCtlr_f9a3f0.cpp), the constructor the matched 0xf9bf90 (gamebryo/niparticle/NiPSysEmitterCtlr_f9bf90.h). Checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_c_f4.cpp:493 (NiPSysEmitterCtlr::CreateClone, CC0-1.0)
// Adapted bodies: NiPSysEmitterCtlr_f9a270::CreateClone (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_c_f4.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr_f9a270, NiPSysModifierCtlr_f9a270: EXE_RTTI STANDIN; views of NiPSysEmitterCtlr and its base
// NiPSysEmitterCtlr_f9a270::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer_f9a270, NiTSet_f9a270, NiTPrimitiveSet_f9a270, _ptr, _data, _capacity, _size: GUESS(low) STANDIN; views of NiPointer, NiTSet and NiTPrimitiveSet with the member names CommonLibSSE-NG gives them; that the member at 0x80 is such a set is a guess
// IncRefCount, DecRefCount: GUESS(low) STANDIN; named after the members of NiRefObject
// NiMalloc, NiFree: GUESS(low) STANDIN; the engine heap functions, under the names CommonLibSSE-NG uses beside its collections
// visibilityInterpolator, scaledLastTime, unk74: GUESS(low); the names the merged NiPSysEmitterCtlr.h uses for these offsets
// modifierName, modifier: GUESS(low); the names the merged unit 0xfa0cf0 uses
// CopyMembers, kCycleTypeMask, kRandMax, kMaxRandomPhase: GUESS(low); the names of the merged NiPSysEmitterCtlr_f9a3f0
// unk48, unk68, unk78, a_dest, a_cloning, a_rhs, a_size, a_initialSize, a_bytes, a_memory, a_object, GetPhase, old, count: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiTimeController_ef7cf0.h"

// The engine heap functions.
void* NiMalloc(std::size_t a_bytes);
void NiFree(void* a_memory);

// Holds one reference to its object. The merged NiPointer.h declares a NiRefObject of its own and cannot be included beside NiObject.h.
template <class T>
class NiPointer_f9a270
{
public:
    NiPointer_f9a270() : _ptr(nullptr) {}

    ~NiPointer_f9a270()
    {
        if (_ptr) {
            DecRefCount(_ptr);
        }
    }

    // Holds a_rhs and releases the object held before.
    NiPointer_f9a270& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                IncRefCount(a_rhs);
            }
            _ptr = a_rhs;
            if (old) {
                DecRefCount(old);
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00

private:
    static void IncRefCount(T* a_object)
    {
        // References are shared across threads, so the count is updated atomically.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    }

    static void DecRefCount(T* a_object)
    {
        // References are shared across threads, so the count is updated atomically; the last holder deletes the object.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        if (count == 0) {
            a_object->DeleteThis();
        }
    }
};

// A growable array on the engine heap; nothing is allocated for an initial size of zero.
template <class T>
class NiTSet_f9a270
{
public:
    explicit NiTSet_f9a270(std::uint32_t a_initialSize)
    {
        if (a_initialSize > 0) {
            _data = static_cast<T*>(NiMalloc(sizeof(T) * a_initialSize));
        } else {
            _data = nullptr;
        }
        _capacity = a_initialSize;
        _size = 0;
    }

    ~NiTSet_f9a270() { NiFree(_data); }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

// A set of plain values.
template <class T>
class NiTPrimitiveSet_f9a270 : public NiTSet_f9a270<T>
{
public:
    explicit NiTPrimitiveSet_f9a270(std::uint32_t a_initialSize = 0) : NiTSet_f9a270<T>(a_initialSize) {}
};

// The direct base; its constructor, destructor and CopyMembers are out of line.
class NiPSysModifierCtlr_f9a270 : public NiTimeController
{
public:
    NiPSysModifierCtlr_f9a270();  // callee at 0xfa0cf0
    ~NiPSysModifierCtlr_f9a270() override;

    void CopyMembers(NiPSysModifierCtlr_f9a270* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfa0950

    float GetPhase() const { return phase; }

    std::uint8_t unk48[0x8];    // 48
    void*        modifierName;  // 50
    void*        modifier;      // 58
};
static_assert(sizeof(NiPSysModifierCtlr_f9a270) == 0x60, "the emitter fields start after the base");

class NiPSysEmitterCtlr_f9a270 : public NiPSysModifierCtlr_f9a270
{
public:
    // The cycle-type bits of flags; zero is the looping cycle.
    static constexpr std::uint16_t kCycleTypeMask = 0x6;

    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysEmitterCtlr_f9a270() : unk68(nullptr), scaledLastTime(-FLT_MAX), unk74(0), unk78(false) {}

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf9a270

    // Copies the base members and a clone of the visibility interpolator; a looping copy without a phase gets a random one.
    void CopyMembers(NiPSysEmitterCtlr_f9a270* a_dest, NiCloningProcess& a_cloning)
    {
        constexpr int kRandMax = 0x7FFF;
        constexpr float kMaxRandomPhase = 100.0f;

        NiPSysModifierCtlr_f9a270::CopyMembers(a_dest, a_cloning);
        if (visibilityInterpolator) {
            a_dest->visibilityInterpolator = visibilityInterpolator->CreateClone(a_cloning);
        }
        if ((a_dest->flags & kCycleTypeMask) == 0 && a_dest->GetPhase() == 0.0f) {
            a_dest->phase = static_cast<float>(std::rand()) * (kMaxRandomPhase / kRandMax);
        }
    }

    NiPointer_f9a270<NiObject> visibilityInterpolator;  // 60
    void*                      unk68;                   // 68
    float                      scaledLastTime;          // 70
    std::uint32_t              unk74;                   // 74
    bool                       unk78;                   // 78
    NiTPrimitiveSet_f9a270<void*> unk80;                // 80
};
static_assert(offsetof(NiPSysEmitterCtlr_f9a270, unk80) == 0x80, "unk80 offset");
static_assert(sizeof(NiPSysEmitterCtlr_f9a270) == 0x90, "the allocation size CreateClone requests");
