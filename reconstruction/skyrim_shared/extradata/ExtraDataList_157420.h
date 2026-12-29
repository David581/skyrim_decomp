// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling source fnv_decomp).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BaseExtraList: EXE_RTTI
// BSReadWriteLock::BSReadWriteLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:424 resembles ExtraDataList::ExtraDataList (compared with it: also an empty body; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

// Exclusive or shared lock that one thread can take again.
class BSReadWriteLock
{
public:
    BSReadWriteLock();

    // volatile: other threads change both words while a thread spins on them; the library declares them so
    volatile std::uint32_t _writerThread;  // 0
    volatile std::uint32_t _lock;          // 4
};

// The head of the list; its own constructor is another function, 0x156940.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    BaseExtraList() = default;
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data = nullptr;      // 08
    PresenceBitfield* presence = nullptr;  // 10
};

// The list with its lock. The CrashLogger PDB calls the constructor BaseExtraList::ctor, but its own type
// BaseExtraList ends at 0x18 and its ExtraDataList has the lock there, so the constructor is ExtraDataList's.
class ExtraDataList
{
public:
    ExtraDataList();  // compared: 0x157420

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "lock offset");
