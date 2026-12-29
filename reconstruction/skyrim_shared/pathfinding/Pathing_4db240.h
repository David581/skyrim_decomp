// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names from a sibling decompilation and from the 2013 linker map, by way of solved units; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSIntrusiveRefCounted::IncRef and DecRef, and the BSTSmartPointer constructors, operator-> and get follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h and BSTSmartPointer.h (MIT); BSTArray::operator[] is the same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); BSTSmartPointer::Replace and the two assignments that use it follow skyrim/ai/movement/ActorMover_78fd60.h; BSTArray::Add follows bscore/BSTArray_3aa130.h, which adapted it from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); BSTArray::ConstructItems follows unmapped/support/List6b7650.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_3aa130.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e55980.cpp:255 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:116 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:279 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4_mbstarray.cpp:221 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_6_o2.cpp:213 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted, _refCount, IncRef, DecRef, BSTSmartPointer, _ptr, get, operator->, a_rhs, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, _data, _capacity, _size, size, data, operator[], a_pos, a_args: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_3aa130.h
// ConstructItems: SYMBOLS(tesv-2013-map); by way of unmapped/support/List6b7650.h
// Pathing: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial view
// cellCacheLock, loadedCells, recentCells: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCell, GetType, Write, Read, FixupNumericID, GetSpace, GetBhkWorld, QValid, QAttached, QLoaded, IsInSameSpace, a_stream, a_visitor, a_out, a_otherCell: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingNumericIDVisitor, bhkWorld: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared only
// BSPathingStreamRead, BSPathingStreamWrite, BSPathingSpace: EXE_RTTI; declared only
// PathingCell, PathingCell::PathingCell, pathingCellInfo, PathingCellInfo, worldSpaceID, cellID: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// RecentCell, RecentCell::RecentCell, time, cell, kNoRoom: GUESS(low); the CrashLogger PDB has a BSTTuple of a 64-bit number and the cell pointer for the element, but the code uses 32 bits of the number
// g_counterValue3275610: GUESS(low); as in unmapped/support/Owner291c00.h
// Function4db240: GUESS(low); as in the merged Pathing_4dae30.h
// Acquire, Release, Replace, storage, unk00, a_storage, a_functor, a_capacity, a_first, a_runLength, a_time, a_cell, a_info, a_result, a_size, a_left, a_right, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_9c2260.h"
#include "bscore/BSTHashMap4b6800.h"
#include "bscore/MemoryManager.h"

class BSPathingNumericIDVisitor;
class BSPathingSpace;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class bhkWorld;

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // atomic: the count is shared between threads
    long IncRef() { return _InterlockedIncrement(&_refCount); }

    // atomic: the count is shared between threads
    long DecRef() { return _InterlockedDecrement(&_refCount); }

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference of its own to the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { Acquire(_ptr); }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer() { Release(_ptr); }

    // Holds another object.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        if (a_rhs != _ptr) {
            Replace(a_rhs);
        }
        return *this;
    }

    // Shares the object of another pointer.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            Replace(a_rhs._ptr);
        }
        return *this;
    }

    // Shares the object of a pointer to a derived class.
    template <class U>
    BSTSmartPointer& operator=(const BSTSmartPointer<U>& a_rhs)
    {
        Replace(a_rhs.get());
        return *this;
    }

    // The plain pointer.
    T* get() const { return _ptr; }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

private:
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    // Takes a reference on the new object before giving the old one back.
    void Replace(T* a_ptr)
    {
        T* const old = _ptr;
        Acquire(a_ptr);
        _ptr = a_ptr;
        Release(old);
    }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                    // 02
        virtual ~IAllocatorFunctor() {}                                         // 03
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;                                            // 02

    Allocator* storage;  // 08
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    // Appends an element built in place from the arguments; returns its index, or kNoRoom when there is no room.
    template <class... Args>
    std::uint32_t Add(Args... a_args)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_args...);
        }
        return index;
    }

private:
    // Builds a run of elements from the same arguments.
    template <class... Args>
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_runLength, Args... a_args)
    {
        T* item = data() + a_first;
        for (std::uint32_t i = 0; i < a_runLength; ++i, ++item) {
            new (item) T(a_args...);
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The cell that a path location belongs to.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();                                                              // 00
    virtual std::uint32_t GetType() const = 0;                                             // 01
    virtual void          Write(const BSPathingStreamWrite& a_stream) = 0;                 // 02
    virtual void          Read(const BSPathingStreamRead& a_stream) = 0;                   // 03
    virtual void          FixupNumericID(BSPathingNumericIDVisitor& a_visitor) = 0;        // 04
    virtual void          GetSpace(BSTSmartPointer<BSPathingSpace>& a_out) = 0;            // 05
    virtual bhkWorld*     GetBhkWorld() = 0;                                               // 06
    virtual bool          QValid() const = 0;                                              // 07
    virtual bool          QAttached() const = 0;                                           // 08
    virtual bool          QLoaded() const = 0;                                             // 09
    virtual bool          IsInSameSpace(BSTSmartPointer<BSPathingCell>* a_otherCell) = 0;  // 0A
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// The form ids that name a cell.
struct PathingCellInfo
{
    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};
static_assert(sizeof(PathingCellInfo) == 0x8, "PathingCellInfo size");

inline bool operator==(const PathingCellInfo& a_left, const PathingCellInfo& a_right)
{
    return a_left.worldSpaceID == a_right.worldSpaceID && a_left.cellID == a_right.cellID;
}

// Hashes the two ids as one 64-bit number, as the engine's tables do with every key of eight bytes.
inline std::uint32_t HashKey(const PathingCellInfo& a_key)
{
    return HashKey(reinterpret_cast<const std::uint64_t&>(a_key));
}

// A cell or a stretch of a world space.
class PathingCell : public BSPathingCell
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit PathingCell(const PathingCellInfo& a_info);  // callee at 0x4dff90

    std::uint32_t GetType() const override;                                             // 01
    void          Write(const BSPathingStreamWrite& a_stream) override;                 // 02
    void          Read(const BSPathingStreamRead& a_stream) override;                   // 03
    void          FixupNumericID(BSPathingNumericIDVisitor& a_visitor) override;        // 04
    void          GetSpace(BSTSmartPointer<BSPathingSpace>& a_out) override;            // 05
    bhkWorld*     GetBhkWorld() override;                                               // 06
    bool          QValid() const override;                                              // 07
    bool          QAttached() const override;                                           // 08
    bool          QLoaded() const override;                                             // 09
    bool          IsInSameSpace(BSTSmartPointer<BSPathingCell>* a_otherCell) override;  // 0A

    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

// A cell that was asked for, and when that was last.
struct RecentCell
{
    // Remembers a cell asked for at the given time.
    RecentCell(std::uint32_t a_time, const BSTSmartPointer<PathingCell>& a_cell) : time(a_time), cell(a_cell) {}

    std::uint32_t                time;  // 00
    BSTSmartPointer<PathingCell> cell;  // 08
};
static_assert(sizeof(RecentCell) == 0x10, "RecentCell size");

// guess: a running time; other headers call the same number g_milliseconds3275610.
extern std::uint32_t g_counterValue3275610;  // data at 0x3275610

// The game's path search. Partial view.
class Pathing
{
public:
    // Gets the shared pathing cell of a pair of ids, and makes it when there is none yet; tells whether there is one.
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result);  // compared: 0x4db240

    std::uint64_t                                                   unk00[0xD];     // 00
    BSSpinLock                                                      cellCacheLock;  // 68
    BSTHashMap4b6800<PathingCellInfo, BSTSmartPointer<PathingCell>> loadedCells;    // 70
    BSTArray<RecentCell>                                            recentCells;    // A0
};
static_assert(offsetof(Pathing, cellCacheLock) == 0x68, "Pathing::cellCacheLock offset");
static_assert(offsetof(Pathing, loadedCells) == 0x70, "Pathing::loadedCells offset");
static_assert(offsetof(Pathing, recentCells) == 0xA0, "Pathing::recentCells offset");
static_assert(sizeof(Pathing) == 0xB8, "Pathing size");
