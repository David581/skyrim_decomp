// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// Community source: BSSpinLock::Unlock resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm: EXE_RTTI
// spinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2c0a20, System219e570, System219e570::Function77aab0, g_system219e570, ownerThread, holdCount, spins, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class TESObjectCELL;

// A recursive spin lock: the owning thread's id and how many times it holds the lock.
struct BSSpinLock
{
    void Lock(std::uint32_t spins = 0);
    void Unlock();

    unsigned long ownerThread;
    long holdCount;
};

// Guess: a game system the cell reports to; its role is not known.
class System219e570
{
public:
    void Function77aab0(TESObjectCELL* cell);
};

extern System219e570* g_system219e570;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    void Function2c0a20();

    std::uint8_t unk20[0x100];
    // 120
    BSSpinLock spinLock;
};
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the cell's spin lock sits at 0x120");
