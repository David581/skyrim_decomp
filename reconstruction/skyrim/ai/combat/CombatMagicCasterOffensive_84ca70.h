// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterOffensive, CombatMagicCasterOffensive::CombatMagicCasterOffensive, AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCountedBase, CasterArg, CasterArgPtr, CasterBase, g_totalRefCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

extern volatile long g_totalRefCount;

struct AITimer
{
    AITimer()
        : unk00(0)
        , unk04(0)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

class RefCountedBase
{
public:
    RefCountedBase()
        : refCount(0)
    {
        // Atomically increment the global live object counter.
        _InterlockedIncrement(&g_totalRefCount);
    }

    virtual ~RefCountedBase();

    volatile long refCount;  // 08
};

class CasterArg
{
public:
    virtual void Unk00() {}
    virtual void Unk01() {}
    virtual void Unk02() {}
    virtual void Unk03() {}
    virtual void Unk04() {}
    virtual void Unk05() {}
    virtual void Unk06() {}
    virtual void Unk07() {}
    virtual void Unk08() {}
    virtual void Unk09() {}
    virtual void Unk0A() {}
    virtual void Unk0B() {}
    virtual void Unk0C() {}
    virtual void Unk0D() {}
    virtual void Unk0E() {}
    virtual void Unk0F() {}
    virtual void Unk10() {}
    virtual void Unk11() {}
    virtual void Unk12() {}
    virtual void Unk13() {}
    virtual void Unk14() {}
    virtual void Unk15() {}
    virtual void* GetTargetData() = 0;  // slot 22 (+0xB0)

    volatile long refCount;  // 08
};

class CasterArgPtr
{
public:
    explicit CasterArgPtr(CasterArg* a_ptr)
        : ptr(a_ptr)
    {
        if (ptr)
        {
            // Atomically increment the referenced item's reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~CasterArgPtr();

    CasterArg* ptr;  // 00
};

class CasterBase : public RefCountedBase
{
public:
    explicit CasterBase(CasterArg* a_arg)
        : RefCountedBase()
        , unk10(a_arg)
        , unk18(unk10.ptr->GetTargetData())
    {
    }

    ~CasterBase() override;

    CasterArgPtr unk10;  // 10
    void* unk18;         // 18
};

class CombatMagicCasterOffensive : public CasterBase
{
public:
    explicit CombatMagicCasterOffensive(CasterArg* a_arg);

    AITimer unk20;  // 20
    AITimer unk28;  // 28
};
