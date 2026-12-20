// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESPackage, TESPackage::GetInitialTargetCount, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::SaveGame, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::GetInitialTargetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget, GetTargetType, GetTargetCount, target, packageType and the padding members: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class Actor;

class PackageTarget
{
public:
    std::int32_t GetTargetType() const;   // external: 0x1404A5B10
    std::int32_t GetTargetCount() const;  // external: 0x1404A5BA0
};

class TESPackage : public TESForm
{
public:
    virtual ~TESPackage() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual std::uint32_t GetRefCount() const ;  // 2D
    virtual const char* GetObjectTypeName() const ;  // 39
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);  // 3B
    virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);  // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);  // 3E
    virtual bool IsPackageOwner(Actor* a_actor);  // 3F
    std::int32_t GetInitialTargetCount();  // compared: 0x49c430

    std::uint8_t unknown20[0x20];  // 20
    PackageTarget* target;         // 40
    std::uint8_t unknown48[0x90];  // 48
    std::uint32_t packageType;     // D8
    std::uint8_t unknownDC[0x04];  // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
static_assert(offsetof(TESPackage, target) == 0x40, "target offset");
static_assert(offsetof(TESPackage, packageType) == 0xD8, "packageType offset");
