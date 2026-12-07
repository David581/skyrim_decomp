// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, BSIntrusiveRefCounted, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI; bases at the offsets RTTI gives
// MovementAgent size: CRASHLOGGER_PDB(59818@2026.10.24); 0x18 bytes, as in the generated layout
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadPathState11ce6f0, QueryPath11d2170, g_zeroPoint331c458, PathDataHolder11ce6f0, guardedLock, uses, spare0C, unk10, readers, writer, unk48, pathLock, unk118, pathData, unk00, query: GUESS(low)
// Adapted bodies: none
// The read lock guard (BSReadLockGuard constructor and destructor) resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:114 and :120 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t readers;
    std::uint32_t writer;
};

// Holds a read lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lockToHold) : guardedLock(&a_lockToHold)
    {
        guardedLock->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (guardedLock != nullptr) {
            guardedLock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* guardedLock;
};

struct BSIntrusiveRefCounted
{
    std::uint32_t uses;
    std::uint32_t spare0C;
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();

    std::uint64_t unk10;
};

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();
    virtual bool ReadPathState11ce6f0(void* a_query) = 0;
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();
};

struct IMovementHandlerAgent
{
    virtual ~IMovementHandlerAgent();
};

struct PathDataHolder11ce6f0
{
    std::uint8_t unk00[0x58];
    std::uint8_t query[0x8];
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "three floats");

// The origin point; only its address is passed here.
extern const NiPoint3 g_zeroPoint331c458;

class MovementAgentPathFollowerStandard :
    public MovementAgent,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing,
    public IMovementSetPathFollowing,
    public IMovementPlayIdleResult,
    public IMovementHandlerAgent
{
public:
    bool QueryPath11d2170(void* a_pathQuery, const NiPoint3* a_origin, void* a_query);

    // Answers the query from the path data while holding the path lock for reading.
    bool ReadPathState11ce6f0(void* a_query) override;  // compared: 0x11ce6f0

    std::uint8_t unk48[0xC8];
    BSReadWriteLock pathLock;
    std::uint64_t unk118;
    PathDataHolder11ce6f0* pathData;
};
static_assert(sizeof(MovementAgent) == 0x18, "agent base size (CrashLogger layout)");
