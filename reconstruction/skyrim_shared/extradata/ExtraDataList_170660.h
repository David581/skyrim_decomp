// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraStartingPosition, BGSLocation: EXE_RTTI
// ExtraDataList::SetStartingPosition, ExtraStartingPosition::startPosition, ExtraStartingPosition::location, FILE_POS_ROT, FILE_POS_ROT::pos, FILE_POS_ROT::rot: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the member-wise copy resembles that body, which was not opened
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// ExtraDataList::AddStartingPosition15f5a0, recordKind, list, writerOwner, readerCount, held, owner, kind, source, position, angle, place, extra: GUESS(low)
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

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct FILE_POS_ROT
{
    NiPoint3 pos;
    NiPoint3 rot;
};

class BGSLocation;

class ExtraStartingPosition : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xE);

    // 10
    FILE_POS_ROT startPosition;
    // 28
    BGSLocation* location;
};
static_assert(0x28 == offsetof(ExtraStartingPosition, location), "location after the two points");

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

    // Creates the starting position record for owner and adds it to the list.
    ExtraStartingPosition* AddStartingPosition15f5a0(void* owner);

    // Stores the starting position and location, adding the record when the list has none; returns position.
    const NiPoint3& SetStartingPosition(void* owner, const NiPoint3& position, const NiPoint3& angle, BGSLocation* place);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
