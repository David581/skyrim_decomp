// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// InterruptCast: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::InterruptCast
// BSExtraData, MagicCaster: STANDIN EXE_RTTI
// ReadLock36a160, ReadLockGuard36a160, ExtraDataList36a160, RefObj36a160: STANDIN GUESS(low)
// LockRead, UnlockRead, GetByType, StopCasting, InterruptNonActorCast, lock, unk00, unk1B, formType, extraList: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    virtual ~BSExtraData();
};

class MagicCaster : public BSExtraData
{
public:
    void InterruptNonActorCast(bool refund);
};

struct ReadLock36a160
{
    void LockRead();
    void UnlockRead();
};

struct ReadLockGuard36a160
{
    explicit ReadLockGuard36a160(ReadLock36a160* a_lock)
        : lock(a_lock)
    {
        lock->LockRead();
    }

    ~ReadLockGuard36a160()
    {
        if (lock) {
            lock->UnlockRead();
        }
    }

    ReadLock36a160* lock;
};

struct ExtraDataList36a160
{
    BSExtraData* GetByType(std::int32_t type);

    std::uint8_t   unk00[0x18];
    ReadLock36a160 lock;
};
static_assert(offsetof(ExtraDataList36a160, lock) == 0x18, "lock sits at 0x18");

struct RefObj36a160
{
    void StopCasting(bool refund);

    std::uint8_t        unk00[0x1A];
    std::uint8_t        formType;
    std::uint8_t        unk1B[0x55];
    ExtraDataList36a160 extraList;
};
static_assert(offsetof(RefObj36a160, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(RefObj36a160, extraList) == 0x70, "extraList sits at 0x70");

// Interrupts active spell casting on an actor or non-actor magic caster reference.
bool InterruptCast(
    const void*    paramInfo,
    void*          scriptData,
    RefObj36a160*  thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x36a160
