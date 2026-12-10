// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm: EXE_RTTI
// TESObjectREFR::AddChange, TESObjectREFR::extraList, ExtraDataList, ExtraDataList::_lock, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite, BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2ff940, TESObjectREFR::Function2ff700, TESObjectREFR::Function2ff520, TESObjectREFR::unk08, ExtraDataList::list, BSReadWriteLock::writerOwner, BSReadWriteLock::readerCount, kChangeFlag80000000, Slot*: GUESS(low)
// looked, option, index, entry, first, second, third, changeFlags, held, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    // 00
    std::uint64_t list[0x3];
    // 18
    BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

constexpr std::uint32_t kChangeFlag80000000 = 0x80000000;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t changeFlags);

    // Under the extra list's write lock, marks the reference changed, looks the form up and, when found, hands the entry on with the last flag clear; returns the index or -1.
    std::int32_t Function2ff940(TESForm* looked, bool option);

    std::int32_t Function2ff700(TESForm* looked, bool option);
    void Function2ff520(std::int32_t index, TESForm* looked, bool first, bool second);

    // 08
    std::uint8_t unk08[0x68];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");
