// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CommonLibSSE-NG declarations).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// HavokRouterTeardownDeallocators, types, methods and referenced symbols: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterArrayDeallocatorsBlockHeap stands in for
#pragma once

#include "HavokRouterArrayDeallocators.h"

// Windows API import: DeleteCriticalSection (KERNEL32).
extern "C" void (*const DeleteCriticalSectionSlot17c8248)(void* criticalSection);
extern "C" void RemoveReferenceTargetaa2770(void* object);
extern "C" void MemberDestroyTargetaa77d0(void* member);
extern "C" void MemberDestroyTargetb5c710(void* member);
extern "C" void ObjectCleanupTargetad1a70(void* object);
extern "C" void ObjectCleanupTargetb46df0(void* object);
extern "C" void ObjectCleanupTargetc480e0(void* object);
extern "C" void ObjectCleanupTargetc62960(void* object);
extern "C" void ObjectCleanupTargetc62ae0(void* object);
extern "C" void ObjectCleanupTargetca1fb0(void* object);
extern "C" unsigned char TableTarget19e6b78[];
extern "C" unsigned char TableTarget19e6bb8[];
extern "C" unsigned char TableTarget19e9d48[];
extern "C" unsigned char TableTarget19ebee8[];
extern "C" unsigned char TableTarget19f2798[];
extern "C" unsigned char TableTarget1a173a0[];
extern "C" unsigned char TableTarget1a17618[];
extern "C" unsigned char TableTarget1a17680[];
extern "C" unsigned char TableTarget1a17908[];
extern "C" unsigned char TableTarget1a17c98[];
extern "C" unsigned char TableTarget1a95f60[];

// guess: an array that owns its storage unless the sign bit of capacityAndFlags is set.
template <int ElementSize>
struct HavokRouterTeardownDeallocatorsArray
{
    void* data;
    int size;
    int capacityAndFlags;

    inline void Release()
    {
        int capacity = capacityAndFlags;
        size = 0;
        if (capacity >= 0)
        {
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * ElementSize);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }

    inline void Release(HavokRouterArrayDeallocatorsContainerAllocator* allocator)
    {
        int capacity = capacityAndFlags;
        size = 0;
        if (capacity >= 0)
        {
            allocator->table->bufFree(allocator, data, (capacity & 0x3fffffff) * ElementSize);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

// guess: an owning pointer to a reference-counted object.
struct HavokRouterTeardownDeallocatorsRefPointer
{
    void* object;

    // guess: drops the held reference, if any, and clears the pointer.
    inline void Release()
    {
        if (object != nullptr)
        {
            RemoveReferenceTargetaa2770(object);
        }
        object = nullptr;
    }
};

// guess: an object that deletes itself when its count reaches zero.
struct HavokRouterTeardownDeallocatorsCountedObject
{
    virtual ~HavokRouterTeardownDeallocatorsCountedObject();
    unsigned char unk08[0x4];
    int referenceCount;

    inline void RemoveReference()
    {
        --referenceCount;
        if (referenceCount == 0)
        {
            delete this;
        }
    }
};

struct HavokRouterTeardownDeallocatorsCountedPointer
{
    HavokRouterTeardownDeallocatorsCountedObject* object;

    // guess: drops the held reference, if any, and clears the pointer.
    inline void Release()
    {
        if (object != nullptr)
        {
            object->RemoveReference();
        }
        object = nullptr;
    }
};

struct HavokRouterTeardownDeallocatorsObjectaa2d70
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x1e];
    unsigned char criticalSection28[0x28];
};

struct HavokRouterTeardownDeallocatorsObjectad1e90
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x56];
    void* member60;
    HavokRouterTeardownDeallocatorsRefPointer reference68;
};

struct HavokRouterTeardownDeallocatorsObjectae1d30
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    HavokRouterTeardownDeallocatorsRefPointer reference38;
};

struct HavokRouterTeardownDeallocatorsObjectae2f80
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    void* member38;
    unsigned char unk40[0x10];
    HavokRouterTeardownDeallocatorsRefPointer reference50;
    unsigned char unk58[0x38];
    void* table90;
};

struct HavokRouterTeardownDeallocatorsObjectae39c0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    void* member38;
    unsigned char unk40[0x10];
    HavokRouterTeardownDeallocatorsRefPointer reference50;
    void* member58;
};

struct HavokRouterTeardownDeallocatorsObjectae43b0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    HavokRouterTeardownDeallocatorsArray<2> array20;
};

struct HavokRouterTeardownDeallocatorsObjectae4b60
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    void* member38;
    unsigned char unk40[0x30];
    HavokRouterTeardownDeallocatorsRefPointer reference70;
    unsigned char unk78[0x8];
    HavokRouterTeardownDeallocatorsRefPointer reference80;
};

struct HavokRouterTeardownDeallocatorsObjectae4f40
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x26];
    HavokRouterTeardownDeallocatorsRefPointer reference30;
};

struct HavokRouterTeardownDeallocatorsObjectb00420
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    HavokRouterTeardownDeallocatorsRefPointer reference20;
};

struct HavokRouterTeardownDeallocatorsObjectb3db80
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x1e];
    HavokRouterTeardownDeallocatorsRefPointer reference28;
};

struct HavokRouterTeardownDeallocatorsObjectb3ddb0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x1e];
    void* table28;
    HavokRouterTeardownDeallocatorsRefPointer reference30;
};

struct HavokRouterTeardownDeallocatorsObjectb3e350
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    void* table20;
    HavokRouterTeardownDeallocatorsRefPointer reference28;
};

struct HavokRouterTeardownDeallocatorsObjectb3f3e0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x66];
    HavokRouterTeardownDeallocatorsArray<2> array70;
};

struct HavokRouterTeardownDeallocatorsObjectb502b0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x1e];
    void* member28;
};

struct HavokRouterTeardownDeallocatorsObjectb5c900
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    void* table20;
    void* member28;
};

struct HavokRouterTeardownDeallocatorsObjectb9bd80
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterTeardownDeallocatorsRefPointer reference10;
    HavokRouterTeardownDeallocatorsRefPointer reference18;
};

struct HavokRouterTeardownDeallocatorsObjectbb4650
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    void* member38;
    unsigned char unk40[0x20];
    HavokRouterTeardownDeallocatorsRefPointer reference60;
    unsigned char unk68[0x8];
    HavokRouterTeardownDeallocatorsRefPointer reference70;
};

struct HavokRouterTeardownDeallocatorsObjectbb7420
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    void* member38;
    unsigned char unk40[0x18];
    HavokRouterTeardownDeallocatorsRefPointer reference58;
    unsigned char unk60[0x8];
    HavokRouterTeardownDeallocatorsRefPointer reference68;
};

struct HavokRouterTeardownDeallocatorsObjectbfb6f0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    void* member10;
    unsigned char unk18[0x48];
    HavokRouterTeardownDeallocatorsRefPointer reference60;
    void* member68;
};

struct HavokRouterTeardownDeallocatorsObjectc482c0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    void* member20;
    void* member28;
};

struct HavokRouterTeardownDeallocatorsObjectc48a90
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    void* member10;
    unsigned char unk18[0x8];
    HavokRouterTeardownDeallocatorsArray<1> array20;
};

struct HavokRouterTeardownDeallocatorsObjectc49080
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    void* member10;
    void* member18;
    void* member20;
};

struct HavokRouterTeardownDeallocatorsObjectc5dbb0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterTeardownDeallocatorsArray<1> array10;
    HavokRouterArrayDeallocatorsContainerAllocator* allocator20;
};

struct HavokRouterTeardownDeallocatorsObjectc5dee0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterTeardownDeallocatorsCountedPointer counted10;
    unsigned char unk18[0x8];
    HavokRouterTeardownDeallocatorsCountedPointer counted20;
};

struct HavokRouterTeardownDeallocatorsObjectc5e580
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0xe];
    HavokRouterTeardownDeallocatorsRefPointer reference18;
    unsigned char unk20[0x8];
    HavokRouterTeardownDeallocatorsCountedPointer counted28;
};

struct HavokRouterTeardownDeallocatorsObjectc5e6d0
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterTeardownDeallocatorsCountedPointer counted10;
};

struct HavokRouterTeardownDeallocatorsObjectc89500
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0xe];
    HavokRouterTeardownDeallocatorsArray<2> array18;
};

struct HavokRouterTeardownDeallocatorsObject10d2040
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0xe];
    void* member18;
    void* member20;
};

struct HavokRouterTeardownDeallocators
{
    static void* Deleteaa2d70(HavokRouterTeardownDeallocatorsObjectaa2d70* object, unsigned int flags);
    static void* Deletead1e90(HavokRouterTeardownDeallocatorsObjectad1e90* object, unsigned int flags);
    static void* Deleteae1d30(HavokRouterTeardownDeallocatorsObjectae1d30* object, unsigned int flags);
    static void* Deleteae2f80(HavokRouterTeardownDeallocatorsObjectae2f80* object, unsigned int flags);
    static void* Deleteae39c0(HavokRouterTeardownDeallocatorsObjectae39c0* object, unsigned int flags);
    static void* Deleteae43b0(HavokRouterTeardownDeallocatorsObjectae43b0* object, unsigned int flags);
    static void* Deleteae4b60(HavokRouterTeardownDeallocatorsObjectae4b60* object, unsigned int flags);
    static void* Deleteae4f40(HavokRouterTeardownDeallocatorsObjectae4f40* object, unsigned int flags);
    static void* Deleteb00420(HavokRouterTeardownDeallocatorsObjectb00420* object, unsigned int flags);
    static void* Deleteb3db80(HavokRouterTeardownDeallocatorsObjectb3db80* object, unsigned int flags);
    static void* Deleteb3ddb0(HavokRouterTeardownDeallocatorsObjectb3ddb0* object, unsigned int flags);
    static void* Deleteb3de60(HavokRouterTeardownDeallocatorsObjectb3ddb0* object, unsigned int flags);
    static void* Deleteb3e350(HavokRouterTeardownDeallocatorsObjectb3e350* object, unsigned int flags);
    static void* Deleteb3f3e0(HavokRouterTeardownDeallocatorsObjectb3f3e0* object, unsigned int flags);
    static void* Deleteb3f670(HavokRouterTeardownDeallocatorsObjectb3ddb0* object, unsigned int flags);
    static void* Deleteb502b0(HavokRouterTeardownDeallocatorsObjectb502b0* object, unsigned int flags);
    static void* Deleteb51c30(HavokRouterTeardownDeallocatorsObjectb502b0* object, unsigned int flags);
    static void* Deleteb5c900(HavokRouterTeardownDeallocatorsObjectb5c900* object, unsigned int flags);
    static void* Deleteb9bd80(HavokRouterTeardownDeallocatorsObjectb9bd80* object, unsigned int flags);
    static void* Deletebb4650(HavokRouterTeardownDeallocatorsObjectbb4650* object, unsigned int flags);
    static void* Deletebb7420(HavokRouterTeardownDeallocatorsObjectbb7420* object, unsigned int flags);
    static void* Deletebfb6f0(HavokRouterTeardownDeallocatorsObjectbfb6f0* object, unsigned int flags);
    static void* Deletec482c0(HavokRouterTeardownDeallocatorsObjectc482c0* object, unsigned int flags);
    static void* Deletec48a90(HavokRouterTeardownDeallocatorsObjectc48a90* object, unsigned int flags);
    static void* Deletec48ee0(HavokRouterTeardownDeallocatorsObjectae4f40* object, unsigned int flags);
    static void* Deletec49080(HavokRouterTeardownDeallocatorsObjectc49080* object, unsigned int flags);
    static void* Deletec5dbb0(HavokRouterTeardownDeallocatorsObjectc5dbb0* object, unsigned int flags);
    static void* Deletec5dee0(HavokRouterTeardownDeallocatorsObjectc5dee0* object, unsigned int flags);
    static void* Deletec5dfa0(HavokRouterTeardownDeallocatorsObjectc5dbb0* object, unsigned int flags);
    static void* Deletec5e580(HavokRouterTeardownDeallocatorsObjectc5e580* object, unsigned int flags);
    static void* Deletec5e6d0(HavokRouterTeardownDeallocatorsObjectc5e6d0* object, unsigned int flags);
    static void* Deletec89500(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
    static void* Deletec895c0(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
    static void* Delete10d1810(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
    static void* Delete10d2040(HavokRouterTeardownDeallocatorsObject10d2040* object, unsigned int flags);
    static void* Delete10d3580(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
    static void* Delete10d3650(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
    static void* Delete10d3750(HavokRouterTeardownDeallocatorsObjectc89500* object, unsigned int flags);
};
