// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sky, Sky::clouds, Sky::storedCloudTextures, Clouds, Clouds::clouds, Clouds::numLayers, BSGeometry, BSGeometry::shaderProperty, BSShaderProperty, NiTexture, NiPointer, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, NiPointer::_ptr, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSkyShaderProperty, BSTArrayAllocatorFunctor, BSTArrayBase::IAllocatorFunctor: EXE_RTTI
// Sky::CollectCloudTextures, BSSkyShaderProperty::primaryTexture, BSSkyShaderProperty::secondaryTexture, BSTArray::AppendRaw, BSTArrayBase::ReserveSlot, NiRefObject::AddReference, AllocatorFunctor members, refCount, storage, slots, count, owner, unk0C, gap10, gapA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddReference()
    {
        // counts are shared between threads, so the increment is atomic
        _InterlockedIncrement(&refCount);
    }

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiTexture : public NiRefObject
{};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* object) : _ptr(object)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    T* _ptr;
};

class BSShaderProperty : public NiRefObject
{};

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    std::uint8_t gap10[0x98 - 0x10];
    // 98
    NiTexture* primaryTexture;
    // A0
    NiTexture* secondaryTexture;
};
static_assert(offsetof(BSSkyShaderProperty, secondaryTexture) == 0xA0, "sky property second texture sits at A0");

class BSGeometry : public NiRefObject
{
public:
    std::uint8_t gap10[0x128 - 0x10];
    // 128
    BSShaderProperty* shaderProperty;
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "geometry shader property sits at 128");

class Clouds
{
public:
    virtual ~Clouds();

    void* unk08;
    // 010
    NiPointer<BSGeometry> clouds[0x20];
    std::uint8_t gap110[0x510 - 0x110];
    // 510
    std::uint16_t numLayers;
};
static_assert(offsetof(Clouds, numLayers) == 0x510, "cloud layer count sits at 510");

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t wanted, std::uint32_t oldCount, std::uint32_t moveFrom,
            std::uint32_t moveCount, std::uint32_t elemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // callee at 0xce0a20, not compared here
    std::uint32_t ReserveSlot(const IAllocatorFunctor& functor, std::uint32_t slots, std::uint32_t elemSize);

    std::uint32_t count;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t count, std::uint32_t elemSize);
    bool Reallocate(std::uint32_t wanted, std::uint32_t oldCount, std::uint32_t moveFrom,
        std::uint32_t moveCount, std::uint32_t elemSize);
    void Deallocate();

    void* storage;
    std::uint32_t slots;
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* target) : owner(target) {}
    bool Allocate(std::uint32_t count, std::uint32_t elemSize) const override
    {
        return owner->Allocate(count, elemSize);
    }
    bool Reallocate(std::uint32_t wanted, std::uint32_t oldCount, std::uint32_t moveFrom,
        std::uint32_t moveCount, std::uint32_t elemSize) const override
    {
        return owner->Reallocate(wanted, oldCount, moveFrom, moveCount, elemSize);
    }
    void Deallocate() const override { owner->Deallocate(); }
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    template <class U>
    void AppendRaw(U* object)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        const std::uint32_t index = ReserveSlot(functor, slots, sizeof(T));
        if (index != ~0u) {
            new (&static_cast<T*>(storage)[index]) T(object);
        }
    }
};

class Sky
{
public:
    virtual ~Sky();
    void CollectCloudTextures();  // compared: 0x418660

    std::uint8_t gap08[0x88 - 0x08];
    // 088
    Clouds* clouds;
    std::uint8_t gapA8[0x280 - 0x90];
    // 280
    BSTArray<NiPointer<NiTexture>> storedCloudTextures;
};
static_assert(offsetof(Sky, storedCloudTextures) == 0x280, "stored cloud textures sit at 280");
