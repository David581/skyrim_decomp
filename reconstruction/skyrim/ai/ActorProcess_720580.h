// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::target, MiddleHighProcessData, MiddleHighProcessData::runOncePackage, ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/AIProcess.h, MiddleHighProcessData.h and ActorPackage.h
// TESForm, TESObjectREFR, TESPackage, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// ActorProcess::Function720580: GUESS(low); the name the merged header skyrim/ai/ActorProcess.h gives it
// ActorProcess::Function71a600, ActorProcess::unk048, ActorPackage::unk1C, MiddleHighProcessData::unk00, TESForm::unk08, a_middleHigh: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup copy at 0x17ebe0
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TESPackage;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const ObjectRefHandle g_invalidHandle219e55c;

struct ActorPackage
{
    std::uint64_t   packageLock;  // 00
    TESPackage*     package;      // 08
    void*           data;         // 10
    ObjectRefHandle target;       // 18
    std::uint8_t    unk1C[0x14];  // 1C
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

struct MiddleHighProcessData
{
    std::uint8_t unk00[0x58];     // 00
    ActorPackage runOncePackage;  // 58
};
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData::runOncePackage offset");

class ActorProcess
{
public:
    void Function720580();
    void Function71a600(MiddleHighProcessData* a_middleHigh);  // compared callee: 0x71a600

    void*                  middleLow;       // 000
    MiddleHighProcessData* middleHigh;      // 008
    void*                  high;            // 010
    ActorPackage           currentPackage;  // 018
    std::uint8_t           unk048[0xCC];    // 048
    ObjectRefHandle        target;          // 114
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
