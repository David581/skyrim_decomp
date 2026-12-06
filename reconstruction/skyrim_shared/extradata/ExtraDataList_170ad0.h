// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::ClearFlags170ad0, ExtraDataList::StoreFlags170980, FlagRecord170ad0, FlagRecord170ad0::bits, gap08, list, writerOwner, readerCount, held, owner, kind, bits, current, record, kDefaultBits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* gap08;
};

// The record of kind 0xD; only its flag byte is used here.
class FlagRecord170ad0 : public BSExtraData
{
public:
    // 0x10
    std::uint8_t bits;
};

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
    explicit BSWriteLockGuard(BSReadWriteLock& owner) :
        held(&owner)
    {
        held->LockForWrite();
    }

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
    // the flag byte a list without the record reports
    static constexpr std::uint32_t kDefaultBits = 1;

    // Clears the given bits in the flag byte of the 0xD record.
    void ClearFlags170ad0(std::uint32_t bits);

    BSExtraData* GetByType(ExtraDataType kind) const;
    // Writes the flag byte of the 0xD record; the caller holds the lock.
    void StoreFlags170980(std::uint32_t bits);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
