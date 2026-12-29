// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; class names from the Fallout 4 sibling (f4_decomp); community declarations through the included header).
// Code origin: original, from the pinned image listing, except BSPathingRequest::IsStaticPath, adapted from the cited SetGoal block (CC0-1.0); the class names follow the opened Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 MovementPathManagerArbiter::ClearGoal (the names IsValid and Reset; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 MovementPathManagerArbiter::SetGoal (IsValid, IsStaticPath and actorFlags of the request; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_o2.cpp:536 MovementPathManagerArbiter::SetRequestRestrictions (the restricted bit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142734970.cpp:68 resembles BSTSmartPointerIntrusiveRefCount::Acquire (reported by the origin check after the draft; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_e_f4_mbsfixedstring-nipoint3copy.cpp:161 resembles BSTSmartPointerIntrusiveRefCount::Release (reported by the origin check after the draft; CC0-1.0)
// BSPathingRequest, IMovementPlayIdleResult: EXE_RTTI STANDIN; partial views
// BSPathingRequest::unk48, BSPathingRequest::unkD4, unk34: GUESS(low)
// BSPathingStart, start, tangent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, location: from BSPathingNode.h, labelled there
// BSPathingSolution, BSPathingRequest::GetType, BSPathingRequest::CopyTo, BSPathingRequest::Write: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, BSVirtualPathingNode, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArrayHeapAllocator, capacity, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InlineBytes: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// BSTSmartPointerIntrusiveRefCount, Write, IsValid, Reset, IsStaticPath, actorFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsRestricted, kStaticPathBit, kRestrictedBit: GUESS(low); after IsStaticPath and the local restricted of the cited bodies
// PathingObjectPointer, PathingRequestPointer, PathingSolutionPointer, PlayIdleResultPointer, PlayIdleResultRefCount, Replace, Retain, Drop, Acquire, AddRef, Release, Slot01: GUESS(low)
// a_stream, a_object, a_other, held, ptr: GUESS(low)
// BSIntrusiveRefCounted, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"
#include "BSPathingNode.h"

// Where a path starts and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

class BSPathingStreamWrite;
class BSPathingRequest;
class BSPathingSolution;
class IMovementPlayIdleResult;

struct BSTSmartPointerIntrusiveRefCount;
struct PlayIdleResultRefCount;

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount>
class PathingObjectPointer;

using PathingRequestPointer = PathingObjectPointer<BSPathingRequest>;
using PathingSolutionPointer = PathingObjectPointer<BSPathingSolution>;
using PlayIdleResultPointer = PathingObjectPointer<IMovementPlayIdleResult, PlayIdleResultRefCount>;

// What a search for a path is asked to do.
class BSPathingRequest : public CountedObject
{
public:
    virtual std::uint32_t GetType();                      // 01; GetTypeId in the merged CombatPathingGoalPolicy.h
    virtual void CopyTo(BSPathingRequest* a_other);       // 02
    virtual void Write(BSPathingStreamWrite* a_stream);   // 03

    // Whether the request says enough to search a path for it. Callee at 0x11cc0a0, which the merged PathingRequest::Function11cc0a0 holds.
    bool IsValid();

    // Whether the request follows a path that was laid out beforehand.
    bool IsStaticPath() const { return (actorFlags >> kStaticPathBit) & 1; }

    // Presumably whether the restrictions of the request are final; the arbiter then asks no agent for more.
    bool IsRestricted() const { return (actorFlags >> kRestrictedBit) & 1; }

    BSPathingStart start;       // 10
    std::uint8_t  unk48[0x88];  // 48
    std::uint32_t actorFlags;   // D0; the data member of the PDB's actorAttributes
    std::uint8_t  unkD4[0x2C];  // D4

private:
    static constexpr std::uint32_t kStaticPathBit = 8;
    static constexpr std::uint32_t kRestrictedBit = 9;
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size in the PDB");

struct BSPathingNode;
struct BSVirtualPathingNode;

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    std::uint32_t capacity;  // 00; the top bit is set while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// The path a search found.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x11d7300

    bool IsValid() const;                         // callee at 0x11d7a50
    std::uint32_t GetType() const;                // callee at 0x11d78b0, which the merged Owner11d78b0 holds
    void Write(BSPathingStreamWrite* a_stream);   // callee at 0x11d7720

    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<0x70>> virtualPathingNodes;          // 08
    std::int32_t                                                     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                                                     lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode, BSTArrayHeapAllocator>                   currentPathingNodes;          // 90
    bool                                                             bIncompletePath;              // A8
    bool                                                             bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, firstLoadedVirtualNodeIndex) == 0x88, "BSPathingSolution::firstLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "the size freed after the destructor");

// Told how an idle a mover asked for went. It counts its references itself.
class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();   // 00
    virtual void Slot01();                // 01
    virtual void AddRef();                // 02
    virtual std::uint32_t Release();      // 03; returns how many references are left
};

// How the count goes up and down in an object that has it as a base class.
struct BSTSmartPointerIntrusiveRefCount
{
    template <class T>
    static void Acquire(T* a_object)
    {
        // Interlocked, as the step that gives a reference back is.
        _InterlockedIncrement(&a_object->refCount);
    }

    // Returns how many references are left.
    template <class T>
    static std::uint32_t Release(T* a_object)
    {
        return a_object->DecRef();
    }
};

// The same for an idle result, which counts through its virtual functions.
struct PlayIdleResultRefCount
{
    static void Acquire(IMovementPlayIdleResult* a_object) { a_object->AddRef(); }

    // Returns how many references are left.
    static std::uint32_t Release(IMovementPlayIdleResult* a_object) { return a_object->Release(); }
};

// Holds one reference to a shared object; RefCount knows how the object is counted.
template <class T, class RefCount>
class PathingObjectPointer
{
public:
    // Refers to nothing.
    PathingObjectPointer() : ptr(nullptr) {}

    // Gives the reference back.
    ~PathingObjectPointer() { Drop(ptr); }

    // Refers to the object of a_other instead and gives the earlier one back.
    PathingObjectPointer& operator=(const PathingObjectPointer& a_other)
    {
        if (a_other.ptr != ptr) {
            Replace(a_other.ptr);
        }
        return *this;
    }

    // Refers to a_object instead, which may be nothing.
    PathingObjectPointer& operator=(T* a_object)
    {
        if (a_object != ptr) {
            Replace(a_object);
        }
        return *this;
    }

    // Refers to nothing and gives the reference back.
    void Reset()
    {
        T* const held = ptr;
        if (held) {
            ptr = nullptr;
            Drop(held);
        }
    }

    T* ptr;  // 00

private:
    // Puts a_object in place of the object held so far and gives that one back.
    void Replace(T* a_object)
    {
        T* const held = ptr;
        ptr = Retain(a_object);
        Drop(held);
    }

    // Adds a reference to the object, if there is one, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            RefCount::Acquire(a_object);
        }
        return a_object;
    }

    // Gives one reference back; the last holder deletes the object.
    static void Drop(T* a_object)
    {
        if (a_object && RefCount::Release(a_object) == 0) {
            delete a_object;
        }
    }
};
