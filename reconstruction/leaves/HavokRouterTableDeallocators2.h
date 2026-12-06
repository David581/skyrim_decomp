// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CommonLibSSE-NG declarations).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// HavokRouterTableDeallocators2, types, methods and referenced symbols: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterTableDeallocators2BlockHeap stands in for
#pragma once

struct HavokRouterTableDeallocators2BlockHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void BlockFree(void* block, int size);
};

struct HavokRouterTableDeallocators2MemoryRouter
{
    unsigned char unk00[0x58];
    HavokRouterTableDeallocators2BlockHeap* heap;
};

struct HavokRouterTableDeallocators2TaggedObject
{
    void* table;
    unsigned short memSizeAndFlags;
};

extern "C" unsigned int RouterTlsSlot325a844;
extern "C" void* (*const TlsGetValueSlot17c8418)(unsigned int slot);
extern "C" void GlobalDeallocTarget1177a80(void* object, unsigned long long size);
extern "C" unsigned char TableTarget1820b98[];

struct HavokRouterTableDeallocators2
{
    static void* Deleteb3cc00(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb3cc90(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb3dc20(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb3e1c0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb3e400(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb43b70(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4c320(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4c3b0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4c640(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4c6d0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4c760(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb4ff10(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51980(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51a90(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51b20(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51e30(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51ec0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51f50(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb51fe0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52070(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52280(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52410(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb524a0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52530(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb525c0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb526d0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52760(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52970(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52a00(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52a90(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb52b20(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb5c9a0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb5ca30(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb5cac0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb66eb0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb76e50(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb7df70(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb7e000(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb7ebf0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb80c40(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb80cd0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb80f00(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb98340(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb9bf30(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deleteb9c580(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletebfb4e0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec31bd0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec48720(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec48980(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec79b10(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec7a320(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec7a3b0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec7b710(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec7b7a0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec7b830(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec812a0(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec81b30(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec82890(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
    static void* Deletec82920(HavokRouterTableDeallocators2TaggedObject* object, unsigned int flags);
};
