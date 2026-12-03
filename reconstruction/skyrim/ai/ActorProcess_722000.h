// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::ClearRunOncePackage_14067BD00: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, runOncePackage, AIProcess::middleHigh, ActorPackage, packageLock, package, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackage::Reset, ReevaluatePackage, leading00, unk000, unk010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage;

class BSSpinLock
{
public:
    volatile std::uint32_t _owningThread;  // 0
    volatile std::uint32_t _lockCount;     // 4
};

class ActorPackage
{
public:
    // Drops the package this slot holds.
    void Reset();

    BSSpinLock   packageLock;  // 00
    TESPackage*  package;      // 08
    std::uint8_t unk010[0x20];
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class MiddleHighProcessData
{
public:
    std::uint8_t leading00[0x58];
    ActorPackage runOncePackage;  // 58
};
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData::runOncePackage offset");

class ActorProcess
{
public:
    // Drops the run-once package; when one was set, the process picks a package again.
    void ClearRunOncePackage_14067BD00();
    void ReevaluatePackage();

    std::uint8_t           unk000[0x8];
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
