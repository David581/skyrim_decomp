// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraEditorID: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next, editorID, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::operator=: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::ClearEditorID1702d0, ExtraDataList::RemoveExtra17fa30, g_emptyText1b58020, recordKind, list, writerOwner, readerCount, held, owner, kind, record, destroy, text, source, handle, named, kEditorIDContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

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

// The empty text the engine's string table hands out for a cleared name.
extern const char g_emptyText1b58020[];

class BSFixedString
{
public:
    BSFixedString(const char* text);
    ~BSFixedString();

    BSFixedString& operator=(const BSFixedString& source);

    // 00
    const char* handle;
};

class ExtraEditorID : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x6);

    // 10
    BSFixedString editorID;
};
static_assert(0x10 == offsetof(ExtraEditorID, editorID), "editor id after the list link");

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

    void RemoveExtra17fa30(BSExtraData* record, bool destroy);

    // Empties the editor id record's name and drops the record.
    void ClearEditorID1702d0();

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

// the allocation context the editor id record is changed under
constexpr std::uint32_t kEditorIDContext = 0x61;
