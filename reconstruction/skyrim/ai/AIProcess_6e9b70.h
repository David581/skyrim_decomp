// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 linker map names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations, the CrashLogger PDB and the 2013 linker map as labelled
// AIProcess, middleHigh, currentPackage, lowProcessFlags, ActorPackage, package, currentProcedureIndex, TESPackage, procedureType, Actor, MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::AddToProcedureIndexRunning, AIProcess::SetProcedureIndexRunning, TESPackage::IsInterruptPackage, TESObjectREFR::SetCurrentSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::AddToProcedureIndexRunning, AIProcess::GetPackageThatIsRunning, AIProcess::GetProcedureIndexRunning, AIProcess::GetRunOncePackage, AIProcess::GetRunOnceProcedureIndex: SYMBOLS(tesv-2013-map)
// AIProcess::AddToRunOnceProcedureIndex, AIProcess::AddToCurrentProcedureIndex, AIProcess::GetCurrentProcedureIndex: SYMBOLS(tesv-2013-map)
// AIProcess::Function7035c0, AIProcess::Function6fd710, TESPackage::Function4973d0, TESPackage::GetProcedureCount779d70, g_packageProcedures20b7dc0, kProcedure36, kProcedure36Handled: GUESS(low)
// owner, steps, actor, delta, index, flag, stage, packageType, running, runOnce, count, gap00, unk00, unk10, unk18, unk20, unk28, gap000, gap10, gap48, gap0E0: GUESS(low)
#pragma once

#include <cstdint>

class TESPackage
{
public:
    // number of procedure steps a package of the type runs
    static std::int32_t GetProcedureCount779d70(std::int32_t packageType);

    bool Function4973d0() const;
    bool IsInterruptPackage() const;

    std::uint8_t gap000[0xD8];
    // 0xD8
    std::int32_t procedureType;
};

// procedure ids of the steps of each package type
extern const std::int32_t* g_packageProcedures20b7dc0[];

class TESObjectREFR
{
public:
    void SetCurrentSceneActionComplete(std::uint32_t stage);
};

class Actor : public TESObjectREFR
{
};

struct MiddleHighProcessData;

struct ActorPackage
{
    std::uint64_t unk00;
    // 0x08
    TESPackage* package;
    // 0x10
    std::uint64_t unk10;
    // 0x18
    std::uint32_t unk18;
    // 0x1C
    std::int32_t currentProcedureIndex;
    // 0x20
    std::uint64_t unk20;
    // 0x28
    std::uint64_t unk28;
};
static_assert(0x30 == sizeof(ActorPackage), "an actor package record is 0x30 bytes");

class AIProcess
{
public:
    // procedure id after which the process notifies the package once
    static constexpr std::int32_t kProcedure36 = 0x36;
    // lowProcessFlags bit set once that notification was sent
    static constexpr std::uint8_t kProcedure36Handled = 0x20;

    // Moves the running package by delta procedure steps, keeps the index in range and
    // handles the package reaching its notifying step.
    void AddToProcedureIndexRunning(Actor* actor, std::int32_t delta);

    void SetProcedureIndexRunning(std::int32_t index);
    void Function7035c0(bool flag);
    void Function6fd710(Actor* owner, TESPackage* running);

    TESPackage* GetRunOncePackage();
    TESPackage* GetRunOncePackage() const;
    std::int32_t GetRunOnceProcedureIndex() const;
    void AddToRunOnceProcedureIndex(std::int32_t steps);

    TESPackage* GetPackageThatIsRunning()
    {
        TESPackage* runOnce = GetRunOncePackage();
        return runOnce ? runOnce : currentPackage.package;
    }

    std::int32_t GetCurrentProcedureIndex() const
    {
        return currentPackage.currentProcedureIndex;
    }

    void AddToCurrentProcedureIndex(std::int32_t steps)
    {
        currentPackage.currentProcedureIndex += steps;
    }

    std::int32_t GetProcedureIndexRunning() const
    {
        return GetRunOncePackage() ? GetRunOnceProcedureIndex() : GetCurrentProcedureIndex();
    }

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
    // 0x10
    std::uint64_t gap10;
    // 0x18
    ActorPackage currentPackage;
    // 0x48
    std::uint8_t gap48[0xEE];
    // 0x136
    std::uint8_t lowProcessFlags;
};
