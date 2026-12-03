// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BaseExtraList: EXE_RTTI
// BSReadWriteLock::BSReadWriteLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BSExtraData;

class BSReadWriteLock
{
public:
    BSReadWriteLock();

    volatile std::uint32_t _writerThread;  // 0
    volatile std::uint32_t _lock;          // 4
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    BaseExtraList() = default;
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data = nullptr;      // 08
    PresenceBitfield* presence = nullptr;  // 10
};

class ExtraDataList
{
public:
    ExtraDataList();  // compared: 0x157420

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
