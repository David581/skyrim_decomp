// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names; sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the NiPointer member bodies named below follow CommonLibSSE-NG; declarations as labelled below
// Adapted bodies: NiPointer::NiPointer and NiPointer::~NiPointer and NiPointer::TryAttach and NiPointer::TryDetach, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:29 and include/RE/N/NiSmartPointer.h:75 and include/RE/N/NiSmartPointer.h:176 and include/RE/N/NiSmartPointer.h:183, MIT. The origin check also reports NiRefObject::DecRefCount and NiPointer::~NiPointer as close to the sibling bodies cited below (CC0-1.0); it was drafted from the pinned image listing, and no reuse of them is known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (cited for the origin-check report only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (cited for the origin-check report only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (cited for the origin-check report only)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraphEntry, AddRoomToAccumList, BSMultiBoundRoom, multiBoundRoomAccumList: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraphEntry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial copy holding the member used here
// AddRoomToAccumList parameter type: SYMBOLS(tesv-2013-map)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, BSMultiBoundRoom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies
// NiPointer, NiPointer::_ptr, TryAttach, TryDetach, NiPointer::operator==: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Acquire: GUESS(low); a NiPointer helper returning its argument after the increment, so the copy constructor stores the pointer twice
// BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::AddUninitialized, BSTArrayHeapAllocator: SYMBOLS(tesv-2013-map)
// BSTArrayAllocatorFunctor, BSTArray::AddUninitialized, QBuffer, QAllocSize, QSize: SYMBOLS(tesv-2013-map)
// BSTArray::push_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, the body growing by one through AddUninitialized is guessed
// ArrayEqualFunctor, Find: SYMBOLS(tesv-2013-map)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor::allocator: GUESS(low)
// BSTArrayHeapAllocator::data, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::allocSize, BSTArrayNoIndex: GUESS(low)
// BSPortalGraph, portalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low); base and members not used here
#pragma once

#include <cstdint>
#include <intrin.h>
#include <new>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Atomically increments the reference count.
    void IncRefCount()
    {
        // Holders on other threads share this count.
        _InterlockedIncrement(&_refCount);
    }

    // Atomically decrements the reference count and calls DeleteThis when it reaches zero.
    void DecRefCount()
    {
        // Holders on other threads share this count.
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: CommonLibSSE-NG declares NiRefObject::_refCount volatile.
    volatile long _refCount;  // 08
};

class BSMultiBoundRoom : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Stores the object and increments its reference count when it is not null.
    NiPointer(T* object) : _ptr(object)
    {
        TryAttach();
    }

    // Copies the object pointer, then stores it again after incrementing its reference count when it is not null.
    NiPointer(const NiPointer& other) : _ptr(other._ptr)
    {
        _ptr = Acquire(other._ptr);
    }

    // Decrements the object's reference count when it is not null.
    ~NiPointer()
    {
        TryDetach();
    }

    // Compares the stored object with another object pointer.
    bool operator==(const T* object) const { return _ptr == object; }

    T* _ptr;  // 00

private:
    // Increments the object's reference count when it is not null and returns the object.
    static T* Acquire(T* object)
    {
        if (object) {
            object->IncRefCount();
        }
        return object;
    }

    // Increments the object's reference count when it is not null.
    void TryAttach()
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Decrements the object's reference count when it is not null, then clears the pointer.
    void TryDetach()
    {
        if (_ptr) {
            _ptr->DecRefCount();
            _ptr = nullptr;
        }
    }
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

    // Returns the element count.
    std::uint32_t QSize() const noexcept { return size; }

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
    // Returns the element buffer.
    const void* QBuffer() const noexcept { return data; }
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
    // Returns the element at the index.
    const T& operator[](std::uint32_t index) const noexcept
    {
        return static_cast<const T*>(Allocator::QBuffer())[index];
    }


    // Grows the array by one element and copy-constructs the value in the new slot.
    void push_back(const T& value)
    {
        const std::uint32_t index = AddUninitialized();
        new (static_cast<T*>(Allocator::QBuffer()) + index) T(value);
    }

private:
    // Grows the array by one element through the allocator functor and returns the new index.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this),
            Allocator::QAllocSize(), sizeof(T));
    }

};

template <class T, class U>
struct ArrayEqualFunctor
{
    // Compares an element with the value.
    bool operator()(const T& item, const U& value) const noexcept { return item == value; }
};

// Returns the index of the first element from start that the functor matches, or BSTArrayNoIndex.
template <class T, class Equal, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value, std::uint32_t start, const Equal& equal)
{
    std::uint32_t found = BSTArrayNoIndex;
    const std::uint32_t size = array.QSize();
    for (std::uint32_t i = start; i < size && found == BSTArrayNoIndex; ++i) {
        if (equal(array[i], value)) {
            found = i;
        }
    }
    return found;
}

// Returns the index of the first element equal to the value, or BSTArrayNoIndex.
template <class T, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value)
{
    return Find(array, value, 0, ArrayEqualFunctor<T, U>());
}

class BSPortalGraph;

class BSPortalGraphEntry
{
public:
    void AddRoomToAccumList(BSMultiBoundRoom* room);

    std::uint8_t unk00[0x10];                                                         // 00
    BSPortalGraph* portalGraph;                                                       // 10
    BSTArray<NiPointer<BSMultiBoundRoom>, BSTArrayHeapAllocator> multiBoundRoomAccumList;  // 18
};
