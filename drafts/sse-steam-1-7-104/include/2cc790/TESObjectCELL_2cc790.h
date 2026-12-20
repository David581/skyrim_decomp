// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the world global and the
// queue object names follow the shared header skyrim_shared/world/TESObjectCELL.h and the merged
// TESObjectCELL_2be420 unit (labelled there); the rest is labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gExteriorbhkWorld, Function138, N00: GUESS(low)
// Unk31DEF30, Function3fccc0: GUESS(low); as in the merged TESObjectCELL_2be420 unit
// TESObjectCELL::Function2cc790, Unk31DEF48, ptr, RefCounted31DEF48, DeleteThis, refCount, g_unk31DEF48: GUESS(low)
// DeallocatorTarget15a743c: GUESS(low); the deallocator leaf at RVA 0x15a743c, as in the merged CleanupDeallocators leaves
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The physics world; the cleanup reads its slot 0x138 through the world-pointer global.
class bhkWorld
{
public:
    virtual void B00();  virtual void B01();  virtual void B02();  virtual void B03();
    virtual void B04();  virtual void B05();  virtual void B06();  virtual void B07();
    virtual void B08();  virtual void B09();  virtual void B0A();  virtual void B0B();
    virtual void B0C();  virtual void B0D();  virtual void B0E();  virtual void B0F();
    virtual void B10();  virtual void B11();  virtual void B12();  virtual void B13();
    virtual void B14();  virtual void B15();  virtual void B16();  virtual void B17();
    virtual void B18();  virtual void B19();  virtual void B1A();  virtual void B1B();
    virtual void B1C();  virtual void B1D();  virtual void B1E();  virtual void B1F();
    virtual void B20();  virtual void B21();  virtual void B22();  virtual void B23();
    virtual void B24();  virtual void B25();  virtual void B26();
    virtual void* Function138();  // slot 39
};

// gExteriorbhkWorld: GUESS(low); global at RVA 0x21a0598, a pointer to the physics world pointer,
// as in the shared header skyrim_shared/world/TESObjectCELL.h.
extern bhkWorld** gExteriorbhkWorld;

// Unk31DEF30: GUESS(low); the queue object the merged TESObjectCELL_2be420 unit names at 0x31def30;
// the cleanup deletes it through the scalar-deleting destructor slot.
class Unk31DEF30
{
public:
    virtual ~Unk31DEF30();
    void Function3fccc0(void* a_arg);
};

extern Unk31DEF30* g_unk31DEF30;

// RefCounted31DEF48: GUESS(low); the reference-counted payload; the release is the
// _InterlockedExchangeAdd(..., -1) == 1 pattern and destroys through the DeleteThis slot.
class RefCounted31DEF48
{
public:
    virtual void N00();           // 00
    virtual void DeleteThis();    // 01

    long refCount;                // 08

    // The last owner destroys the payload through the DeleteThis slot.
    void Release()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }
};

// Unk31DEF48: GUESS(low); the eight-byte holder the cleanup frees with its size through the
// deallocator leaf; its first word points at the counted payload.
struct Unk31DEF48
{
    RefCounted31DEF48* ptr;  // 00
};
static_assert(sizeof(Unk31DEF48) == 0x8, "holder size");

extern Unk31DEF48* g_unk31DEF48;

// DeallocatorTarget15a743c: the deallocator leaf at RVA 0x15a743c takes the object and its size.
extern "C" void DeallocatorTarget15a743c(void* a_object, unsigned long long a_size);

class TESObjectCELL
{
public:
    void Function2cc790();
};
