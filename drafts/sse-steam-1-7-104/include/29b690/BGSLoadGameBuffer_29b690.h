// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::GetVersion, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSLoadGameBuffer::LoadFormValues, BGSLoadGameBuffer::ReadCount, FormValueTable29c3a0, FormValueTable29c3a0::Store, g_formValueTable207b720, g_formValueLock1a5738, destination, byteSize, byteCount, formId, value, entryCount, index, replaced: GUESS(low)
#pragma once

#include <cstdint>

#include "AutoMemContext.h"
#include "BSReadWriteLock.h"

class FormValueTable29c3a0
{
public:
    // Adds or replaces the value kept for a form id.
    void Store(const std::uint32_t& formId, const std::uint64_t& value, bool& replaced);
};

extern FormValueTable29c3a0 g_formValueTable207b720;
extern BSReadWriteLock      g_formValueLock1a5738;

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    std::uint32_t ReadCount();
    bool          ReadFormID(std::uint32_t& formId);
    void          LoadDataEndian(void* destination, std::uint32_t byteSize, std::uint32_t byteCount);

    void LoadFormValues();
};
