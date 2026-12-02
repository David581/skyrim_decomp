// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// ActorProcess, ActorPackage, MiddleLow_0, MiddleHigh_8, High_10, CurrentPackage_18, packageLock, package, data, target: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6e99e0, Function6e0210, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, TESPackage, ActorPackageData, unk1C, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MiddleLowProcessData;
class MiddleHighProcessData;
class HighProcessData;
class TESPackage;
class ActorPackageData;

struct ActorPackage
{
    void Function6e0210();

    std::uint64_t     packageLock;  // 00
    TESPackage*       package;      // 08
    ActorPackageData* data;         // 10
    std::uint32_t     target;       // 18
    std::uint32_t     unk1C;        // 1C
    std::uint64_t     unk20;        // 20
    std::uint64_t     unk28;        // 28
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class ActorProcess
{
public:
    void Function6e99e0();

    MiddleLowProcessData*  MiddleLow_0;        // 00
    MiddleHighProcessData* MiddleHigh_8;       // 08
    HighProcessData*       High_10;            // 10
    ActorPackage           CurrentPackage_18;  // 18
};
static_assert(offsetof(ActorProcess, CurrentPackage_18) == 0x18, "CurrentPackage_18 offset");
