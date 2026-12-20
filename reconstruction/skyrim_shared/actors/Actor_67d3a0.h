// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_67d3a0, ActorProcess_67d3a0, Ragdoll_67d3a0, CharProxy_67d3a0, Node_67d3a0, SmartPtr_67d3a0: GUESS(low) STANDIN
// PotentiallyFixRagdollState, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Get3D, GetRagdoll, GetCharProxy, Func105E8F0, Func693200, Func6E8370, GetCollisionFilterInfo, VFunc50, VFunc520, VFunc538, flagsE8, refCount, ptr, unk00, unkEC, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Node_67d3a0;

class Ragdoll_67d3a0
{
public:
    virtual ~Ragdoll_67d3a0();

    void Func105E8F0(Node_67d3a0* a_node, std::uint32_t a_colGroup);

    volatile long refCount;  // 08 - volatile: atomic intrusive reference count modified via _Interlocked intrinsics
};
static_assert(offsetof(Ragdoll_67d3a0, refCount) == 0x08, "refCount offset");

template <class T>
class SmartPtr_67d3a0
{
public:
    // Initializes empty intrusive smart pointer.
    SmartPtr_67d3a0() : ptr(nullptr) {}

    // Atomically decrements intrusive reference count and deletes object on last reference.
    ~SmartPtr_67d3a0()
    {
        T* p = ptr;
        if (p) {
            // atomic intrusive reference count decrement
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    T* ptr;  // 00
};

class CharProxy_67d3a0
{
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void GetCollisionFilterInfo(std::uint32_t* a_out);  // 08 (0x40)
};

class ActorProcess_67d3a0
{
public:
    bool              GetRagdoll(SmartPtr_67d3a0<Ragdoll_67d3a0>* a_out);
    CharProxy_67d3a0* GetCharProxy();
    void              Func6E8370();
};

class Actor_67d3a0
{
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void VFunc50(std::uint32_t a_arg);  // 0A (0x50)
    virtual void vslot0B();
    virtual void vslot0C();
    virtual void vslot0D();
    virtual void vslot0E();
    virtual void vslot0F();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1A();
    virtual void vslot1B();
    virtual void vslot1C();
    virtual void vslot1D();
    virtual void vslot1E();
    virtual void vslot1F();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2A();
    virtual void vslot2B();
    virtual void vslot2C();
    virtual void vslot2D();
    virtual void vslot2E();
    virtual void vslot2F();
    virtual void vslot30();
    virtual void vslot31();
    virtual void vslot32();
    virtual void vslot33();
    virtual void vslot34();
    virtual void vslot35();
    virtual void vslot36();
    virtual void vslot37();
    virtual void vslot38();
    virtual void vslot39();
    virtual void vslot3A();
    virtual void vslot3B();
    virtual void vslot3C();
    virtual void vslot3D();
    virtual void vslot3E();
    virtual void vslot3F();
    virtual void vslot40();
    virtual void vslot41();
    virtual void vslot42();
    virtual void vslot43();
    virtual void vslot44();
    virtual void vslot45();
    virtual void vslot46();
    virtual void vslot47();
    virtual void vslot48();
    virtual void vslot49();
    virtual void vslot4A();
    virtual void vslot4B();
    virtual void vslot4C();
    virtual void vslot4D();
    virtual void vslot4E();
    virtual void vslot4F();
    virtual void vslot50();
    virtual void vslot51();
    virtual void vslot52();
    virtual void vslot53();
    virtual void vslot54();
    virtual void vslot55();
    virtual void vslot56();
    virtual void vslot57();
    virtual void vslot58();
    virtual void vslot59();
    virtual void vslot5A();
    virtual void vslot5B();
    virtual void vslot5C();
    virtual void vslot5D();
    virtual void vslot5E();
    virtual void vslot5F();
    virtual void vslot60();
    virtual void vslot61();
    virtual void vslot62();
    virtual void vslot63();
    virtual void vslot64();
    virtual void vslot65();
    virtual void vslot66();
    virtual void vslot67();
    virtual void vslot68();
    virtual void vslot69();
    virtual void vslot6A();
    virtual void vslot6B();
    virtual void vslot6C();
    virtual void vslot6D();
    virtual void vslot6E();
    virtual void vslot6F();
    virtual void vslot70();
    virtual void vslot71();
    virtual void vslot72();
    virtual void vslot73();
    virtual void vslot74();
    virtual void vslot75();
    virtual void vslot76();
    virtual void vslot77();
    virtual void vslot78();
    virtual void vslot79();
    virtual void vslot7A();
    virtual void vslot7B();
    virtual void vslot7C();
    virtual void vslot7D();
    virtual void vslot7E();
    virtual void vslot7F();
    virtual void vslot80();
    virtual void vslot81();
    virtual void vslot82();
    virtual void vslot83();
    virtual void vslot84();
    virtual void vslot85();
    virtual void vslot86();
    virtual void vslot87();
    virtual void vslot88();
    virtual void vslot89();
    virtual void vslot8A();
    virtual void vslot8B();
    virtual void vslot8C();
    virtual void vslot8D();
    virtual void vslot8E();
    virtual void vslot8F();
    virtual void vslot90();
    virtual void vslot91();
    virtual void vslot92();
    virtual void vslot93();
    virtual void vslot94();
    virtual void vslot95();
    virtual void vslot96();
    virtual void vslot97();
    virtual void vslot98();
    virtual void vslot99();
    virtual void vslot9A();
    virtual void vslot9B();
    virtual void vslot9C();
    virtual void vslot9D();
    virtual void vslot9E();
    virtual void vslot9F();
    virtual void vslotA0();
    virtual void vslotA1();
    virtual void vslotA2();
    virtual void vslotA3();
    virtual void VFunc520(std::uint32_t a_arg);  // A4 (0x520)
    virtual void vslotA5();
    virtual void vslotA6();
    virtual void VFunc538();                     // A7 (0x538)

    Node_67d3a0* Get3D();
    void         Func693200(std::uint32_t a_arg);
    void         PotentiallyFixRagdollState();

    std::uint8_t         unk00[224];     // 008
    std::uint32_t        flagsE8;         // 0E8
    std::uint8_t         unkEC[12];     // 0EC
    ActorProcess_67d3a0* currentProcess;  // 0F8
};
static_assert(offsetof(Actor_67d3a0, flagsE8) == 0xE8, "flagsE8 offset");
static_assert(offsetof(Actor_67d3a0, currentProcess) == 0xF8, "currentProcess offset");
