// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f4.cpp:243
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandboxExecState, IProcedureTreeExecState, IAIWorldLocationHandle, IPackageData, IPackageDataAIWorldLocationHandle, IAITarget, BGSNamedPackageData, BGSPackageDataRef, PackageTarget, BSPathingRequest: EXE_RTTI
// BGSPackageDataPointerTemplate_450470: STANDIN EXE_RTTI; BGSPackageDataPointerTemplate<IAITarget, PackageTarget, ...> in the image
// BGSNamedPackageData::nameRaw, BGSPackageDataPointerTemplate_450470::target: GUESS(low); the names the merged headers give them
// PackageTarget::PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// PathRequestPtr_461720, PathRequestPtr_461720::ptr, TaggedName, TaggedName::raw, TaggedName::Clear, PackageTarget::operator new, a_size, SandboxTimeStamp, SandboxTimeStamp::time, SandboxTimeStamp::kNever, ObjectRefHandle, ObjectRefHandle::handle, SandboxLocation, g_nullHandle219e55c: GUESS(low)
// BGSProcedureSandboxExecState::kIdleState, BGSProcedureSandboxExecState::kNoProcedure, BGSProcedureSandboxExecState::kNoActivity, BGSProcedureSandboxExecState::kNoMarker, BGSProcedureSandboxExecState::kDefaultWeight, BGSProcedureSandboxExecState::unk68, BGSProcedureSandboxExecState::unk6C, BGSProcedureSandboxExecState::unk7C, BGSProcedureSandboxExecState::unkB1: GUESS(low)
// BGSProcedureSandboxExecState::eState, BGSProcedureSandboxExecState::PotentialTargets, BGSProcedureSandboxExecState::pLocation, BGSProcedureSandboxExecState::spPathRequest, BGSProcedureSandboxExecState::uiBitFlag, BGSProcedureSandboxExecState::eProcedure, BGSProcedureSandboxExecState::pProcedureExecState, BGSProcedureSandboxExecState::TargetWrapper, BGSProcedureSandboxExecState::fProcedureDuration, BGSProcedureSandboxExecState::NextTimeToChangeLocations, BGSProcedureSandboxExecState::NextTimeToScanWorld, BGSProcedureSandboxExecState::hCurrentTargetObject, BGSProcedureSandboxExecState::cCurrentTargetMarker, BGSProcedureSandboxExecState::hPrevTargetObject, BGSProcedureSandboxExecState::iActivityStartDay, BGSProcedureSandboxExecState::fActivityStartHour, BGSProcedureSandboxExecState::fActivityDuration, BGSProcedureSandboxExecState::fEnergy, BGSProcedureSandboxExecState::fMinWanderDist, BGSProcedureSandboxExecState::eActivity, BGSProcedureSandboxExecState::ucProcedureWeight, BGSProcedureSandboxExecState::bStarted, BGSProcedureSandboxExecState::bShouldPickNewProcedure, BGSProcedureSandboxExecState::bChair, BGSProcedureSandboxExecState::bBed, BGSProcedureSandboxExecState::bWanderPreferred, BGSProcedureSandboxExecState::bMightHaveNextLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray: from bscore/IOManager.h
// BGSNamedPackageData::BGSNamedPackageData: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSProcedureSandboxExecState::BGSProcedureSandboxExecState, BGSPackageDataRef::BGSPackageDataRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:32 resembles PackageTarget::operator new (operatornew in the origin check) (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// PackageTarget::targType, PackageTarget::target, PackageTarget::value: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/IOManager.h"

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle() {}  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData() {}  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
};

// A name whose lowest bits carry flags.
struct TaggedName
{
    TaggedName() : raw(1) {}

    void Clear() { raw = 0; }

    std::uint64_t raw;  // 00
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    BGSNamedPackageData() { nameRaw.Clear(); }

    TaggedName nameRaw;  // 10
};

class PackageTarget
{
public:
    PackageTarget();  // callee at 0x4a5820, declared only

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t targType;  // 00
    void* target;           // 08
    std::int32_t value;     // 10
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class BGSPackageDataPointerTemplate_450470 : public BGSNamedPackageData<IAITarget>
{
public:
    BGSPackageDataPointerTemplate_450470() : target(nullptr) { target = new PackageTarget(); }
    ~BGSPackageDataPointerTemplate_450470() override;  // 00, callee at 0x450470, declared only

    PackageTarget* target;  // 18
};
static_assert(sizeof(BGSPackageDataPointerTemplate_450470) == 0x20, "BGSPackageDataPointerTemplate_450470 size");

class BGSPackageDataRef : public BGSPackageDataPointerTemplate_450470
{
public:
    BGSPackageDataRef() {}
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

struct SandboxTimeStamp
{
    static constexpr float kNever = -3.402823466e+38F;

    SandboxTimeStamp() : time(kNever) {}

    float time;  // 00
};

struct ObjectRefHandle
{
    ObjectRefHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

extern ObjectRefHandle g_nullHandle219e55c;

class SandboxLocation;
class BSPathingRequest;

// Holds one reference to a request for a path.
class PathRequestPtr_461720
{
public:
    PathRequestPtr_461720() : ptr(nullptr) {}
    ~PathRequestPtr_461720();  // callee at 0x461720, declared only

    BSPathingRequest* ptr;  // 00
};

class BGSProcedureSandboxExecState : public IProcedureTreeExecState
{
public:
    static constexpr std::uint32_t kIdleState = 1;
    static constexpr std::int32_t  kNoProcedure = -1;
    static constexpr std::int32_t  kNoActivity = -1;
    static constexpr std::int8_t   kNoMarker = -1;
    static constexpr std::uint8_t  kDefaultWeight = 0x80;

    BGSProcedureSandboxExecState();            // compared: 0x47dd90
    ~BGSProcedureSandboxExecState() override;  // 00

    std::uint32_t                  eState;                     // 08
    BSTArray                       PotentialTargets;           // 10
    SandboxLocation*               pLocation;                  // 28
    PathRequestPtr_461720           spPathRequest;              // 30
    std::uint32_t                  uiBitFlag;                  // 38
    std::int32_t                   eProcedure;                 // 3C
    IProcedureTreeExecState*       pProcedureExecState;        // 40
    BGSPackageDataRef              TargetWrapper;              // 48
    ObjectRefHandle               unk68;                      // 68
    ObjectRefHandle               unk6C;                      // 6C
    float                          fProcedureDuration;         // 70
    SandboxTimeStamp               NextTimeToChangeLocations;  // 74
    SandboxTimeStamp               NextTimeToScanWorld;        // 78
    std::uint32_t                  unk7C;                      // 7C
    ObjectRefHandle               hCurrentTargetObject;       // 80
    std::int8_t                    cCurrentTargetMarker;       // 84
    ObjectRefHandle               hPrevTargetObject;          // 88
    std::uint32_t                  iActivityStartDay;          // 8C
    float                          fActivityStartHour;         // 90
    float                          fActivityDuration;          // 94
    float                          fEnergy;                    // 98
    float                          fMinWanderDist;             // 9C
    std::int32_t                   eActivity;                  // A0
    std::uint8_t                   ucProcedureWeight[7];       // A4
    bool                           bStarted;                   // AB
    bool                           bShouldPickNewProcedure;    // AC
    bool                           bChair;                     // AD
    bool                           bBed;                       // AE
    bool                           bWanderPreferred;           // AF
    bool                           bMightHaveNextLocation;     // B0
    bool                           unkB1;                      // B1
};
static_assert(offsetof(BGSProcedureSandboxExecState, unk68) == 0x68, "BGSProcedureSandboxExecState::unk68 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, ucProcedureWeight) == 0xA4, "BGSProcedureSandboxExecState::ucProcedureWeight offset");
static_assert(sizeof(BGSProcedureSandboxExecState) == 0xB8, "BGSProcedureSandboxExecState size");
