// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiAVObject, NiCollisionObject, BSScrapArrayAllocator, BSTArrayBase, IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI
// NiRefObject, NiPointer, Allocate, Reallocate, Deallocate, DeleteThis, DecRefCount, collisionObject, sceneObject, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1066a90, Function1068b20, Function1047d80, SetAllocSize, CollisionClearList, NamedEntry1047d80, NamedLookup1047d80, Release, ClearCollision, BindSceneObject, refCount, objects, root, spare, owner, entry, target, allocator, itemCount, itemSize, oldCapacity, newCapacity, heap, dataPtr, capacityValue, sizeValue, held, released, list, i, item, lookupMode, Slot02..Slot24, gap08, gap18, gap40: GUESS(low)
// BSScrapArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the same class name the sibling declares
// Adapted bodies: none taken; resemblance only: NiRefObject::DecRefCount (momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32, CC0-1.0; also momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827, CC0-1.0); BSScrapArray::~BSScrapArray (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_od.cpp:183, CC0-1.0); both written independently, the sibling bodies were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (a reference count release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (a reference count release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_od.cpp:183 (an array destructor forwarding to a release)
#pragma once

#include <cstddef>
#include <cstdint>

// the reference count drops through the interlocked decrement intrinsic
extern "C" long _InterlockedDecrement(volatile long* value);

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // an atomic decrement, the last reference deletes the object
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        held(nullptr)
    {
    }

    ~NiPointer()
    {
        if (T* const released = held) {
            released->DecRefCount();
        }
    }

    NiPointer& operator=(decltype(nullptr))
    {
        if (held) {
            T* released = held;
            held = nullptr;
            released->DecRefCount();
        }
        return *this;
    }

    T* get() const { return held; }

    T* held;
};

class NiAVObject;

class NiCollisionObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void BindSceneObject(NiAVObject* owner);

    // 10
    NiAVObject*  sceneObject;
};

class NiAVObject : public NiRefObject
{
public:
    // clears the collision object and points any remaining one back at this object
    void ClearCollision();

    // 10
    const char*                  name;
    std::uint8_t                 gap18[0x28];
    // 40
    NiPointer<NiCollisionObject> collisionObject;
};

// What the name lookup at 0x1047d80 hands back: an entry whose object sits at 0x10.
struct NamedEntry1047d80
{
    std::uint8_t gap08[0x10];
    // 10
    NiAVObject*  target;
};

struct NamedLookup1047d80
{
    NamedLookup1047d80(NamedEntry1047d80* found) :
        entry(found)
    {
    }

    NamedEntry1047d80* entry;
};

NamedLookup1047d80 Function1047d80(const char* name, std::uint32_t lookupMode);

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t itemCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    bool SetAllocSize(IAllocatorFunctor& allocator, std::uint32_t oldCapacity, std::uint32_t newCapacity, std::uint32_t itemSize);

    std::uint32_t sizeValue;
};

class BSScrapArrayAllocator
{
public:
    void*         heap = nullptr;
    void*         dataPtr = nullptr;
    std::uint32_t capacityValue = 0;
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* owner) :
        allocator(owner)
    {
    }

    bool Allocate(std::uint32_t itemCount, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t itemCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize) override;
    void Deallocate() override;

    A* allocator;
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() = default;
    ~BSScrapArray() { Release(); }
    void Release() noexcept;

    void reserve(std::uint32_t newCapacity)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        SetAllocSize(functor, capacityValue, newCapacity, sizeof(T));
    }

    std::uint32_t size() const { return sizeValue; }
    T& operator[](std::uint32_t i) { return static_cast<T*>(dataPtr)[i]; }
};

// The objects a walk collects for collision clearing: a list and one root.
struct CollisionClearList
{
    CollisionClearList()
    {
        objects.reserve(0xF);
    }

    BSScrapArray<NiAVObject*> objects;
    NiPointer<NiAVObject>     root;
    std::uint16_t             spare = 0;
};

class BSFadeNode : public NiAVObject
{
public:
    void Function1068b20(CollisionClearList& list);
    void Function1066a90();
};

inline void NiAVObject::ClearCollision()
{
    collisionObject = nullptr;
    if (collisionObject.get() && collisionObject.get()->sceneObject != this) {
        collisionObject.get()->BindSceneObject(this);
    }
}
