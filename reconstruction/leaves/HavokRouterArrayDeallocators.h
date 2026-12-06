// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CommonLibSSE-NG declarations).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template (Havok compiler).
// HavokRouterArrayDeallocators, types, methods and referenced symbols: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterArrayDeallocatorsBlockHeap stands in for
#pragma once

struct HavokRouterArrayDeallocatorsBlockHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void BlockFree(void* block, int size);
};

struct HavokRouterArrayDeallocatorsMemoryRouter
{
    unsigned char unk00[0x58];
    HavokRouterArrayDeallocatorsBlockHeap* heap;
};

struct HavokRouterArrayDeallocatorsContainerAllocatorTable
{
    void* slot00[4];
    void (*bufFree)(void* self, void* data, int bytes);
};

struct HavokRouterArrayDeallocatorsContainerAllocator
{
    HavokRouterArrayDeallocatorsContainerAllocatorTable* table;
};

extern "C" unsigned int RouterTlsSlot325a844;
extern "C" void* (*const TlsGetValueSlot17c8418)(unsigned int slot);
extern "C" HavokRouterArrayDeallocatorsContainerAllocator ContainerAllocator20bce08;
extern "C" void GlobalDeallocTarget1177a80(void* object, unsigned long long size);
extern "C" unsigned char TableTarget1820b98[];

struct HavokRouterArrayDeallocatorsArray4_20bce08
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
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * 4);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

struct HavokRouterArrayDeallocatorsArray8_20bce08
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
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * 8);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

struct HavokRouterArrayDeallocatorsArray16_20bce08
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
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * 16);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

struct HavokRouterArrayDeallocatorsArray32_20bce08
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
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * 32);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

struct HavokRouterArrayDeallocatorsArray64_20bce08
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
            ContainerAllocator20bce08.table->bufFree(&ContainerAllocator20bce08, data, (capacity & 0x3fffffff) * 64);
        }
        data = nullptr;
        capacityAndFlags = static_cast<int>(0x80000000u);
    }
};

struct HavokRouterArrayDeallocatorsArrayObject10_4_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterArrayDeallocatorsArray4_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject10_8_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterArrayDeallocatorsArray8_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject10_16_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterArrayDeallocatorsArray16_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject10_32_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterArrayDeallocatorsArray32_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject10_64_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x6];
    HavokRouterArrayDeallocatorsArray64_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject18_16_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0xe];
    HavokRouterArrayDeallocatorsArray16_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject20_8_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    HavokRouterArrayDeallocatorsArray8_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject20_32_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x16];
    HavokRouterArrayDeallocatorsArray32_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject30_4_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x26];
    HavokRouterArrayDeallocatorsArray4_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject38_16_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x2e];
    HavokRouterArrayDeallocatorsArray16_20bce08 array;
};

struct HavokRouterArrayDeallocatorsArrayObject40_16_20bce08
{
    void* table;
    unsigned short memSizeAndFlags;
    unsigned char unk0a[0x36];
    HavokRouterArrayDeallocatorsArray16_20bce08 array;
};

struct HavokRouterArrayDeallocators
{
    static void* Deleteae2170(HavokRouterArrayDeallocatorsArrayObject10_8_20bce08* object, unsigned int flags);
    static void* Deleteae23e0(HavokRouterArrayDeallocatorsArrayObject40_16_20bce08* object, unsigned int flags);
    static void* Deleteae32f0(HavokRouterArrayDeallocatorsArrayObject10_32_20bce08* object, unsigned int flags);
    static void* Deleteae3fa0(HavokRouterArrayDeallocatorsArrayObject10_8_20bce08* object, unsigned int flags);
    static void* Deleteae4de0(HavokRouterArrayDeallocatorsArrayObject10_8_20bce08* object, unsigned int flags);
    static void* Deleteb3e0f0(HavokRouterArrayDeallocatorsArrayObject20_32_20bce08* object, unsigned int flags);
    static void* Deletebfb7a0(HavokRouterArrayDeallocatorsArrayObject38_16_20bce08* object, unsigned int flags);
    static void* Deletec281a0(HavokRouterArrayDeallocatorsArrayObject20_32_20bce08* object, unsigned int flags);
    static void* Deletec48360(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec48430(HavokRouterArrayDeallocatorsArrayObject10_64_20bce08* object, unsigned int flags);
    static void* Deletec48500(HavokRouterArrayDeallocatorsArrayObject10_16_20bce08* object, unsigned int flags);
    static void* Deletec485d0(HavokRouterArrayDeallocatorsArrayObject10_16_20bce08* object, unsigned int flags);
    static void* Deletec487b0(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec491a0(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec49270(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec49340(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec49410(HavokRouterArrayDeallocatorsArrayObject10_4_20bce08* object, unsigned int flags);
    static void* Deletec494e0(HavokRouterArrayDeallocatorsArrayObject10_16_20bce08* object, unsigned int flags);
    static void* Deletec7fac0(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Deletec7fc60(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Deletec8b550(HavokRouterArrayDeallocatorsArrayObject20_8_20bce08* object, unsigned int flags);
    static void* Deletec8b620(HavokRouterArrayDeallocatorsArrayObject20_8_20bce08* object, unsigned int flags);
    static void* Deletec8b6f0(HavokRouterArrayDeallocatorsArrayObject20_8_20bce08* object, unsigned int flags);
    static void* Deletec8e770(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Deletec8fac0(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Deletec8fb90(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Deletec8fc60(HavokRouterArrayDeallocatorsArrayObject18_16_20bce08* object, unsigned int flags);
    static void* Delete10c5a30(HavokRouterArrayDeallocatorsArrayObject30_4_20bce08* object, unsigned int flags);
};
