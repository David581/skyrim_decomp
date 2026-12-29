// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; Address Library names; CommonLibSSE-NG names; CrashLogger PDB names; a merged unit that follows CommonLibSSE-NG).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_c_f4.cpp:87
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager::UnequipObject, Unequip, ObjectEquipParams: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList::IsWorn, Actor::GetItemEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorEquipManager, TESBoundObject, ExtraDataList, BGSEquipSlot, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLockGuard, kFastSpinThreshold, count, equipSlot, forceEquip: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId, Sleep: OBSERVED
// g_equipLock, g_slotBeingReplaced_tls_0x680, lock, thread, attempts, spins, acquired, extraData: GUESS(low)
// slotBeingReplaced, queueEquip, playEquipSounds, applyNow, extraWasDeleted: GUESS(low); the Fallout 4 decompilation has these members under other names
// owningThread, lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); _owningThread and _lockCount there
// GetLeftHandEquip, GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSDefaultObjectManager: STANDIN GUESS(low); partial view, only what this function reads, as the merged units at 0x38fa30 and 0x38fa40 name them
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard follow the merged skyrim_shared/actors/PlayerCharacter_75b510.h, itself adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT)
// ActorEquipManager::EquipObject, ActorEquipManager::Equip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorEquipManager::GetNewEquipSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class Actor;
class BGSEquipSlot;
class TESBoundObject;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// RULE-EXCEPTION: R1, the merged bscore/BSSpinLock.h declares Lock without the body that is expanded here.
class BSSpinLock
{
public:
    // Re-enters on the owning thread; otherwise waits and records the new owner.
    void Lock(std::uint32_t a_pauseAttempts)
    {
        const std::uint32_t thread = GetCurrentThreadId();
        // the owner is tested only after earlier reads
        _mm_lfence();
        if (owningThread == thread) {
            // another hold by the same thread
            _InterlockedIncrement(&lockCount);
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spins = 0;
            // only a free lock can be taken
            bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // lets the owner go on
                    _mm_pause();
                    // tries again before giving up the time slice
                    acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
                } while (!acquired && attempts < a_pauseAttempts);
                while (!acquired) {
                    if (spins < kFastSpinThreshold) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // tries again after the wait
                    acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
                }
                // later reads come after the lock is held
                _mm_lfence();
            }
            owningThread = thread;
            // the owner is visible before later stores
            _mm_sfence();
        }
    }

    // Gives one hold back; the last one frees the lock.
    void Unlock()
    {
        // the owner is tested only after the guarded reads
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // the owner is cleared before the count
                _mm_mfence();
                // frees the lock
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // drops the inner hold only
                _InterlockedDecrement(&lockCount);
            }
        }
    }

private:
    static constexpr std::uint32_t kFastSpinThreshold = 10000;

    unsigned long owningThread;  // 0
    long lockCount;              // 4
};
static_assert(sizeof(BSSpinLock) == 8, "BSSpinLock size");

// Holds a lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(a_lock) { lock.Lock(0); }
    ~BSSpinLockGuard() { lock.Unlock(); }

private:
    BSSpinLock& lock;  // 0
};

extern BSSpinLock g_equipLock;  // 0x3243eb0

// The slot that another object is about to take on the running thread.
extern __declspec(thread) const BGSEquipSlot* g_slotBeingReplaced_tls_0x680;

class ExtraDataList
{
public:
    bool IsWorn(bool a_either, bool a_left) const;  // callee at 0x164630, declared only
};

class BGSDefaultObjectManager
{
public:
    static const BGSEquipSlot* GetLeftHandEquip();   // compared callee: 0x38fa30
    static const BGSEquipSlot* GetRightHandEquip();  // compared callee: 0x38fa40
};

// How to equip or unequip an object.
struct ObjectEquipParams
{
    ExtraDataList* extraData;               // 00
    std::uint32_t count;                    // 08
    const BGSEquipSlot* equipSlot;          // 10
    const BGSEquipSlot* slotBeingReplaced;  // 18
    bool queueEquip;                        // 20
    bool forceEquip;                        // 21
    bool playEquipSounds;                   // 22
    bool applyNow;                          // 23
    bool extraWasDeleted;                   // 24
};
static_assert(sizeof(ObjectEquipParams) == 0x28, "ObjectEquipParams size");

class ActorEquipManager
{
public:
    // compared: 0x6dc310
    void EquipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow);
    // compared: 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotBeingReplaced);

private:
    const BGSEquipSlot* GetItemEquipSlot(Actor* a_actor, TESBoundObject* a_object);       // compared callee: 0x6dd720
    void Unequip(Actor* a_actor, TESBoundObject* a_object, ObjectEquipParams& a_params);  // callee at 0x6df300, declared only
    const BGSEquipSlot* GetNewEquipSlot(Actor* a_actor, TESBoundObject* a_object);        // callee at 0x6dd610, declared only
    void Equip(Actor* a_actor, TESBoundObject* a_object, ObjectEquipParams& a_params);    // callee at 0x6de920, declared only
};
