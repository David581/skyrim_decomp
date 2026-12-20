// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and base names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequest, PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// SmartPtr, unk08, unk100, unk108, unk10C, unk110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct SmartPtr
{
    SmartPtr()
        : ptr(nullptr)
    {
    }

    T* ptr;
};

class PathingRequest
{
public:
    PathingRequest();
    virtual ~PathingRequest();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class CombatPathingRequest : public PathingRequest
{
public:
    CombatPathingRequest();

    SmartPtr<void> unk100;  // 100
    float          unk108;  // 108
    std::uint32_t  unk10C;  // 10C
    SmartPtr<void> unk110;  // 110
};
static_assert(offsetof(CombatPathingRequest, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(CombatPathingRequest, unk108) == 0x108, "unk108 offset");
static_assert(offsetof(CombatPathingRequest, unk110) == 0x110, "unk110 offset");
