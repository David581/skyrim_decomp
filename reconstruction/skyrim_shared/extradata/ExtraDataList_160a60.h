// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraSoul: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next, SOUL_LEVEL, ExtraSoul::ExtraSoul: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetSoul, ExtraDataList::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, recordKind, containedSoul, list, writerOwner, readerCount, held, owner, kind, record, level, holder, bytes, self, state, alignment, aligned, kReadyState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

// Soul sizes; the enumerator names are not needed here.
enum class SOUL_LEVEL : std::uint32_t
{
};

// The memory manager singleton, its first-use guard, its set-up and its allocation call (named by address).
extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[];
void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t bytes, std::uint32_t alignment, bool aligned);

// the guard value once the manager is set up
constexpr std::uint32_t kReadyState = 2;

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class ExtraSoul : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x9C);

    explicit ExtraSoul(SOUL_LEVEL level);

    // records come from the memory manager, which is set up on first use
    static void* operator new(std::size_t bytes) throw()
    {
        if (MemMgrGuard_369ac98 != kReadyState) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, bytes, 0, false);
    }

    // 10; the level, kept in one byte
    std::uint8_t containedSoul;
};
static_assert(0x18 == sizeof(ExtraSoul), "the record the manager allocates");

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
    BSExtraData* GetByType(ExtraDataType kind) const;

    BSExtraData* Add(BSExtraData* record);

    // Sets the soul record's level, adding the record when the list has none.
    void SetSoul(SOUL_LEVEL level);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
