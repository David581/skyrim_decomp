// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original, from the pinned image listing; class and constructor name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// PatrolActorPackageData, PatrolActorPackageData::PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackageData, PatrolListMemberA, PatrolListMemberB, PatrolSubobject, unk08, pad0C, targetHandle, pad14, subobject, memberA, memberB, g_invalidHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PatrolListMemberA
{
    PatrolListMemberA();
    ~PatrolListMemberA();
    std::uint8_t data[0x10];
};
static_assert(sizeof(PatrolListMemberA) == 0x10, "PatrolListMemberA size");

struct PatrolListMemberB
{
    PatrolListMemberB();
    ~PatrolListMemberB();
    std::uint8_t data[0x10];
};
static_assert(sizeof(PatrolListMemberB) == 0x10, "PatrolListMemberB size");

struct PatrolSubobject
{
    PatrolSubobject()
        : memberA()
        , memberB()
    {
    }
    ~PatrolSubobject();

    PatrolListMemberA memberA;  // 00
    PatrolListMemberB memberB;  // 10
};
static_assert(offsetof(PatrolSubobject, memberA) == 0x00, "memberA offset");
static_assert(offsetof(PatrolSubobject, memberB) == 0x10, "memberB offset");

extern std::uint32_t g_invalidHandle;

class ActorPackageData
{
public:
    virtual ~ActorPackageData();

    std::uint32_t unk08;  // 08
    std::uint32_t pad0C;  // 0C
};
static_assert(sizeof(ActorPackageData) == 0x10, "ActorPackageData size");

class PatrolActorPackageData : public ActorPackageData
{
public:
    PatrolActorPackageData();  // compared: 0x7bc0f0
    virtual ~PatrolActorPackageData();

    std::uint32_t targetHandle;  // 10
    std::uint32_t pad14;         // 14
    PatrolSubobject subobject;   // 18
};
static_assert(offsetof(PatrolActorPackageData, targetHandle) == 0x10, "targetHandle offset");
static_assert(offsetof(PatrolActorPackageData, subobject) == 0x18, "subobject offset");
