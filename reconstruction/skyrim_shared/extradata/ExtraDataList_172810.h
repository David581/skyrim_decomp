// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraFlags: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataList::HasType, ExtraDataType, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, _lock, next, PresenceBitfield, HasType, bits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::TestFlags172810, recordKind, head, unk08, presence, writerOwner, readerCount, held, owner, kind, mask, flagWord, flagRecord, present, anySet: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

// The flags record: one word of switches.
class ExtraFlags : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xA0);

    // 10
    std::uint32_t flagWord;
};
static_assert(0x10 == offsetof(ExtraFlags, flagWord), "switch word of the flags record");

// One bit per extra data kind, set while the list holds a record of it.
class PresenceBitfield
{
public:
    bool HasType(std::uint32_t kind) const
    {
        return ((bits[kind >> 3] >> (kind & 7)) & 1) != 0;
    }

    // 00
    std::uint8_t bits[0x18];
};

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& owner) :
        held(&owner)
    {
        held->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    // True when the flags record exists and shares a set bit with the mask.
    bool TestFlags172810(std::uint32_t mask) const;

    BSExtraData* GetByType(ExtraDataType kind) const;

    bool HasType(ExtraDataType kind) const
    {
        BSReadLockGuard guard(_lock);
        bool present = false;
        if (presence) {
            present = presence->HasType(static_cast<std::uint32_t>(kind));
        }
        return present;
    }

    // 00
    BSExtraData*      head;
    // 08
    std::uint64_t     unk08;
    // 10
    PresenceBitfield* presence;
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, presence) == 0x10, "presence bits pointer");
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the presence pointer");
