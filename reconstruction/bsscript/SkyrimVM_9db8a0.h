// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original declaration view.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_TESCellFullyLoadedEvent_::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, TESCellFullyLoadedEvent, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellReferenceList, ForEach, CellLoadVisitor, referenceLock, references, unk000, unk091: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, lock: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock* lock) : lock(lock) { lock->Lock(); }
    ~SpinLockGuard() { if (lock) { lock->Unlock(); } }

private:
    BSSpinLock* lock;
};

class SkyrimVM;

struct CellLoadVisitor
{
    SkyrimVM* vm;
};

class CellReferenceList
{
public:
    void ForEach(CellLoadVisitor* const& visitor);
};

class TESObjectCELL
{
public:
    std::uint8_t unk000[0x90];
    CellReferenceList references;  // 090
    std::uint8_t unk091[0x8F];
    BSSpinLock referenceLock;     // 120
};

struct TESCellFullyLoadedEvent
{
    TESObjectCELL* cell;  // 00
};

class BSTEventSink_TESCellFullyLoadedEvent_
{
public:
    virtual ~BSTEventSink_TESCellFullyLoadedEvent_();
    virtual std::uint32_t Handle(const TESCellFullyLoadedEvent* event, void*);
};

// IFreezeQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMSinkPrefix, earlierBases, SkyrimVM::Handle: GUESS(low)
class IFreezeQuery
{
public:
    virtual ~IFreezeQuery();
};

class VMSinkPrefix : public IFreezeQuery
{
    std::uint8_t earlierBases[0x30];
};

class SkyrimVM : public VMSinkPrefix, public BSTEventSink_TESCellFullyLoadedEvent_
{
public:
    std::uint32_t Handle(const TESCellFullyLoadedEvent* event, void*) override;
};
