// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiRefObject, NiExtraData, NiExtraData::name, BSFixedString, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryExtraData, NiBinaryExtraData::data, NiBinaryExtraData::size, NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryExtraData::CopyMembers, NiBinaryExtraData::pad24, NiAlloc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "declarations/NiObject.h"

class NiCloningProcess;

void* NiAlloc(std::size_t a_size);

class BSFixedString
{
public:
    const char* data;  // 00
};

class NiExtraData : public NiObject
{
public:
    void CopyMembers(NiExtraData* a_dest, NiCloningProcess& a_cloning);

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiBinaryExtraData : public NiExtraData
{
public:
    // Copies the base members, then gives the clone its own copy of the byte payload.
    void CopyMembers(NiBinaryExtraData* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t* data;      // 18
    std::uint32_t size;      // 20
    std::uint8_t  pad24[0x4];  // 24
};
static_assert(offsetof(NiBinaryExtraData, size) == 0x20, "NiBinaryExtraData::size offset");
static_assert(sizeof(NiBinaryExtraData) == 0x28, "NiBinaryExtraData size");
