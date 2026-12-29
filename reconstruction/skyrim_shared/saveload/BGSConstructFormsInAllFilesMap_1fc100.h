// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names, sibling symbol map names and other sibling sources through the included headers; the pinned image listing).
// Code origin: declarations follow the cited sibling and the merged headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_9_f2.cpp:256
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TryLock and Function17fcd0, from the merged skyrim_shared/refs/Projectile_7f8e30.h
// BGSConstructFormsInAllFilesMap, BGSConstructFormsInAllFilesMap::InitConstructedForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class as in the merged skyrim_shared/saveload/BGSSaveLoadGame_618000.h
// ConstructedForm, ConstructedForm::form, ConstructedForm::unk08: GUESS(low); as in the merged skyrim_shared/saveload/BGSSaveLoadGame_618000.h, which cannot stand beside the header of the actor bases. The sibling calls the class ConstructFormData
// ProcessLists, ProcessLists::RemoveReference, ProcessLists::AddActorToTempChangeList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/ProcessLists_219e570.h, which declares its own actors
// g_processLists219e570: GUESS(low); as in the same merged header
// kStillLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ProcessLists_77c280.h
// a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TryLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/Projectile_7f8e30.h
// Function17fcd0, kDeletedBit, a_form, a_stillLoading, a_processType, a_lock, a_ref, a_object, a_queue3DTasks, threadID, acquired: GUESS(low)
// TESForm, TESObjectREFR, Actor, AIProcess: from skyrim_shared/refs/TESObjectREFR_6b2000.h; TESNPC, TESActorBaseData: from skyrim_shared/actors/TESActorBase_3c2940.h; NiAVObject: from gamebryo/nimain/NiAVObject_fd90b0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The number of the form flag of a deleted form.
constexpr std::uint32_t kDeletedBit = 5;
// The form flag of a reference that is not completely loaded yet.
constexpr std::uint32_t kStillLoading = 1 << 21;

// A form that was built from a file.
struct ConstructedForm
{
    TESForm*      form;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ConstructedForm) == 0x10, "ConstructedForm size");

// Forms that have to be built from the plugin files, by file. Partial view: the function that finishes one of them.
class BGSConstructFormsInAllFilesMap
{
public:
    static void InitConstructedForm(const ConstructedForm& a_form, bool a_stillLoading);  // compared: 0x1fc100
};

// The lists of the actors that the game runs. Partial view.
class ProcessLists
{
public:
    void RemoveReference(ActorHandle a_actor, std::int32_t a_processType);  // external: 0x77a940
    void AddActorToTempChangeList(Actor* a_actor);                          // external: 0x7812e0
};

extern ProcessLists* g_processLists219e570;  // external: 0x219e570

// Takes a recursive spin lock when that needs no waiting.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // the owner is read after the thread id
    if (a_lock.owningThread == threadID) {
        _InterlockedIncrement(reinterpret_cast<long*>(&a_lock.lockCount));  // atomic: other threads try to take the lock through the same count
        return true;
    }
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&a_lock.lockCount), 1, 0) == 0;  // atomic: only one thread can take a free lock
    if (acquired) {
        a_lock.owningThread = threadID;
        _mm_sfence();  // other threads see the owner before what follows
    }
    return acquired;
}

// Gives a reference another model, or none, when its lock is free or already held by this thread. The game also has this
// function by itself; its merged unit is skyrim_shared/refs/TESObjectREFR_17fcd0.h.
// NOTE: original keeps the old model, and tells nobody, when another thread holds the lock.
inline void Function17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queue3DTasks)
{
    if (TryLock(a_ref->lock90)) {
        a_ref->Set3D(a_object, a_queue3DTasks);
        a_ref->lock90.Unlock();
    }
}
