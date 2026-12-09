// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names; CrashLogger names; sibling names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as close to the sibling body cited below (CC0-1.0); it was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (cited for the origin-check report only)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh: EXE_RTTI
// BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding the members used here
// vertices, triangles, doorPortals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshVertex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangleDoorPortal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// location, door, owningTriangleIndex, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, traversalFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingDoor, BSIntrusiveRefCounted, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSPathingDoor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies
// BSPathingDoor destructor: GUESS(low); a virtual destructor placing the reference count after the vtable pointer
// BSNavmesh::AddVertex, BSNavmesh::AddTriangle, BSNavmesh::AddDoorPortal: SYMBOLS(tesv-2013-map)
// AddVertex, AddTriangle, AddDoorPortal parameter and return types: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::AddUninitialized: SYMBOLS(tesv-2013-map)
// BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArray::Add, BSTArray::AddUninitialized, BSTArray::ConstructItems: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTSmartPointer: STANDIN SYMBOLS(tesv-2013-map); partial copies declaring only the members used here
// QBuffer, QAllocSize: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire: SYMBOLS(tesv-2013-map)
// BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate, BSTArrayHeapAllocator::Deallocate: SYMBOLS(tesv-2013-map)
// vertex, triangle, portal, object, item, value, start, count, elementSize, frontCount, shift, backCount, allocSize, index, RefManager, Arg: GUESS(low)
// capacity, i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); generic names NG also declares
// context: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); generic name the sibling also declares, not taken from it
// other: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); generic name the sibling also declares, not taken from it
// AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext::previous, g_memoryContext_tls_0x768, BSTArrayNoIndex: GUESS(low)
// BSTArrayHeapAllocator::data, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::allocSize, BSTSmartPointer::ptr: GUESS(low)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::allocator: GUESS(low)
// unk00, unk08, unk0C, unk40: GUESS(low); members not used here
// NiPoint3::NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the user-written copy form copying each component is guessed
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    // Saves the thread's memory context and sets the given one.
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    // Restores the saved memory context.
    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount;

struct BSIntrusiveRefCounted
{
    template <class>
    friend struct BSTSmartPointerIntrusiveRefCount;

protected:
    // volatile: CommonLibSSE-NG declares BSIntrusiveRefCounted::_refCount volatile.
    volatile long _refCount;  // 0
};

class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();
};

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Atomically increments the object's reference count when the object is not null.
    static void Acquire(T* object) noexcept
    {
        if (object) {
            // Holders on other threads share this count.
            _InterlockedIncrement(&object->_refCount);
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Copies the pointer and acquires a reference to its object.
    BSTSmartPointer(const BSTSmartPointer& other) noexcept : ptr(other.ptr)
    {
        RefManager<T>::Acquire(other.ptr);
    }

    T* ptr;  // 00
};

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
            std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const = 0;
        virtual void Deallocate() const = 0;
        // Destroys the functor.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& allocator, std::uint32_t allocSize,
        std::uint32_t elementSize);

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    // Returns the element buffer.
    void* QBuffer() noexcept { return data; }
    // Returns the allocated element count.
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

    bool Allocate(std::uint32_t count, std::uint32_t elementSize);
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize);
    void Deallocate();

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Stores the allocator the functor forwards to.
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) noexcept : allocator(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const override;
    void Deallocate() const override;
    // Destroys the functor.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

constexpr std::uint32_t BSTArrayNoIndex = static_cast<std::uint32_t>(-1);

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Appends a copy of the item and returns its index, or BSTArrayNoIndex when growing fails.
    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems<const T&>(index, 1, item);
        }
        return index;
    }

private:
    // Grows the array by one element through the allocator functor and returns the new index.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this),
            Allocator::QAllocSize(), sizeof(T));
    }

    // Copy-constructs count items from value starting at start.
    template <class Arg>
    void ConstructItems(std::uint32_t start, std::uint32_t count, Arg value)
    {
        T* item = static_cast<T*>(Allocator::QBuffer()) + start;
        for (std::uint32_t i = 0; i < count; ++i, ++item) {
            new (item) T(value);
        }
    }
};
static_assert(sizeof(BSTArray<std::uint32_t, BSTArrayHeapAllocator>) == 0x18, "array size");

struct NiPoint3
{
    // Copies the three components from another point.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct BSNavmeshVertex
{
    NiPoint3 location;  // 0
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "vertex size");

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "triangle size");

struct BSNavmeshTriangleDoorPortal
{
    BSTSmartPointer<BSPathingDoor> door;  // 00
    std::uint16_t owningTriangleIndex;    // 08
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "door portal size");

class BSNavmesh
{
public:
    std::uint16_t AddVertex(const BSNavmeshVertex& vertex);
    std::uint16_t AddTriangle(const BSNavmeshTriangle& triangle);
    std::uint32_t AddDoorPortal(const BSNavmeshTriangleDoorPortal& portal);

    void* unk00;                                                               // 000
    std::uint32_t unk08;                                                       // 008
    std::uint32_t unk0C;                                                       // 00C
    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator> vertices;                 // 010
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;              // 028
    std::uint8_t unk40[0x18];                                                  // 040
    BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator> doorPortals;  // 058
};
static_assert(offsetof(BSNavmesh, doorPortals) == 0x58, "door portal array offset");
