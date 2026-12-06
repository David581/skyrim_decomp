// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CommonLibSSE-NG declarations).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template.
// HavokRouterTableDeallocators1, types, methods and referenced symbols: GUESS(low) STANDIN; original ownership and layouts unknown.
// Adapted bodies: none
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterTableDeallocators1BlockHeap stands in for
#pragma once

struct HavokRouterTableDeallocators1BlockHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void BlockFree(void* block, int size);
};

struct HavokRouterTableDeallocators1MemoryRouter
{
    unsigned char unk00[0x58];
    HavokRouterTableDeallocators1BlockHeap* heap;
};

struct HavokRouterTableDeallocators1TaggedObject
{
    void* table;
    unsigned short memSizeAndFlags;
};

extern "C" unsigned int RouterTlsSlot325a844;
extern "C" void* (*const TlsGetValueSlot17c8418)(unsigned int slot);
extern "C" void GlobalDeallocTarget1177a80(void* object, unsigned long long size);
extern "C" unsigned char TableTarget1820b98[];

struct HavokRouterTableDeallocators1
{
    static void* Deletea9ef70(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteaacf40(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteab2470(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteab2500(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteab3e30(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteab85d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteab8660(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac4180(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac4210(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac4320(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac43b0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac4440(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteac44d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteadb750(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteadb7e0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteadb870(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteadb900(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae1950(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae22d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae25c0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2760(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2880(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae29a0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2a30(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2b50(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2c80(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae2db0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae30d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3160(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3930(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3b00(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3c20(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3e80(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae3f10(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae4180(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae4290(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae4770(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae4ad0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae4d50(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae5120(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae53b0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae54d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae57a0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteae58c0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteaff0d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteaff160(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteaff1f0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteaff280(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb15a50(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb15ae0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb27bb0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb365e0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb36670(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb37580(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb37610(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb3a7d0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb3a860(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb3ae60(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
    static void* Deleteb3bfb0(HavokRouterTableDeallocators1TaggedObject* object, unsigned int flags);
};
