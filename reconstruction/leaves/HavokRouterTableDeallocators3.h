// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CommonLibSSE-NG declarations).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// HavokRouterTableDeallocators3, types, methods and referenced symbols: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterTableDeallocators3BlockHeap stands in for
#pragma once

struct HavokRouterTableDeallocators3BlockHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void BlockFree(void* block, int size);
};

struct HavokRouterTableDeallocators3MemoryRouter
{
    unsigned char unk00[0x58];
    HavokRouterTableDeallocators3BlockHeap* heap;
};

struct HavokRouterTableDeallocators3TaggedObject
{
    void* table;
    unsigned short memSizeAndFlags;
};

extern "C" unsigned int RouterTlsSlot325a844;
extern "C" void* (*const TlsGetValueSlot17c8418)(unsigned int slot);
extern "C" void GlobalDeallocTarget1177a80(void* object, unsigned long long size);
extern "C" unsigned char TableTarget1820b98[];

struct HavokRouterTableDeallocators3
{
    static void* Deletec83c00(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec83c90(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec84a90(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec85e90(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec85f20(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec87320(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec873b0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec88280(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec88310(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8a9e0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8aa70(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8ab00(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8cf80(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8d010(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletec8d0a0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletecb9d70(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletecc3320(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Deletecc38a0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d19d0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d1ae0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d1b70(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d1e10(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d1ea0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d1fb0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d20e0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d2170(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d2200(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10d2290(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete10e5520(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete11077d0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete110c3c0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete1116aa0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete1117490(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete112a970(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete112aa00(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete112e880(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete11519a0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete1160ea0(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
    static void* Delete1160f30(HavokRouterTableDeallocators3TaggedObject* object, unsigned int flags);
};
