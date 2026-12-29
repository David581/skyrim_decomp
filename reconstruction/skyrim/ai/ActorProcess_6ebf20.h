// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, compared with the Fallout 4 decompilation cited below; SetTarget follows the merged unit skyrim/ai/ActorProcess_6e9330.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_c_o2.cpp:564
// ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::target, ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, TESPackage::packTarg: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::formFlags, TESObjectREFR, TESPackage, Actor, MiddleHighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorProcess::Function721f50, ActorProcess::SetTarget, ActorProcess::Function720440, PackageTarget::Function4a6610: GUESS(low); the names the merged units skyrim/ai/AIProcess_720400.h, skyrim/ai/ActorProcess_6e9330.h and skyrim/ai/TESPackage_499c30.h use
// ActorProcess::Function6ebf20, ObjectRefHandle6ebf20, RefPtr17ebe0, TESForm::kDeletedBit, a_actor, a_other, a_handle, TESForm::unk08, TESForm::unk14, TESPackage::unk20, ActorPackage::unk1C, ActorProcess::unk048: GUESS(low)
// TESForm::IsDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
struct MiddleHighProcessData;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static constexpr std::uint32_t kDeletedBit = 5;

    // True when the form is marked deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The shared handle with the copy constructor that makes functions take and return it through memory.
struct ObjectRefHandle6ebf20 : public BSPointerHandle<TESObjectREFR>
{
    ObjectRefHandle6ebf20(const ObjectRefHandle6ebf20& a_other) { handle = a_other.handle; }
    ObjectRefHandle6ebf20& operator=(const ObjectRefHandle6ebf20& a_other) = default;

    explicit operator bool() const { return handle != 0; }
};

// What a package acts on.
class PackageTarget
{
public:
    // Returns the handle of a specific-reference target, or the invalid handle for any other kind.
    ObjectRefHandle6ebf20 Function4a6610() const;  // compared callee: 0x4a6610
};

class TESPackage : public TESForm
{
public:
    std::uint8_t   unk20[0x20];  // 20
    PackageTarget* packTarg;     // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");

struct ActorPackage
{
    std::uint64_t         packageLock;  // 00
    TESPackage*           package;      // 08
    void*                 data;         // 10
    ObjectRefHandle6ebf20 target;       // 18
    std::uint8_t          unk1C[0x14];  // 1C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class ActorProcess
{
public:
    void Function6ebf20(Actor* a_actor);

    // Stores the target, through the middle-high data when the process has it.
    void SetTarget(Actor* a_actor, const ObjectRefHandle6ebf20& a_handle)
    {
        if (middleHigh) {
            Function720440(a_actor, a_handle);
        } else {
            target = a_handle;
        }
    }

    TESPackage* Function721f50() const;                                          // compared callee: 0x721f50
    void        Function720440(Actor* a_actor, ObjectRefHandle6ebf20 a_handle);  // compared callee: 0x720440

    void*                  middleLow;       // 000
    MiddleHighProcessData* middleHigh;      // 008
    void*                  high;            // 010
    ActorPackage           currentPackage;  // 018
    std::uint8_t           unk048[0xCC];    // 048
    ObjectRefHandle6ebf20  target;          // 114
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
