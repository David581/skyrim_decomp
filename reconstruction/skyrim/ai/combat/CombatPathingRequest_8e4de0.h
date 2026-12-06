// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, PathingRequest: EXE_RTTI
// CombatPathingRequest::~CombatPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath8e4de0, CombatPathRef8e4de0, ~CombatPath8e4de0, DecRef, refCount, unk100, flags, path, _ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CombatPath8e4de0
{
public:
    ~CombatPath8e4de0();
    static void operator delete(void* a_block, std::size_t a_size);

    void DecRef()
    {
        // atomic: path objects are shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long         refCount;
    std::uint8_t unk04[0xAC];
};
static_assert(sizeof(CombatPath8e4de0) == 0xB0, "path object size is part of the sized delete");

class CombatPathRef8e4de0
{
public:
    ~CombatPathRef8e4de0()
    {
        CombatPath8e4de0* held = _ptr;
        if (held) {
            held->DecRef();
        }
    }

    CombatPath8e4de0* _ptr;
};

class PathingRequest
{
public:
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];
};

class CombatPathingRequest : public PathingRequest
{
public:
    virtual ~CombatPathingRequest();  // compared: 0x8e4de0

    std::uint32_t       unk100;
    std::uint32_t       flags;
    std::uint8_t        unk108[0x8];
    // 110
    CombatPathRef8e4de0 path;
};
