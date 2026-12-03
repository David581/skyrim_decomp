// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// CombatBehaviorController, AddResource: CRASHLOGGER_PDB(59818@2026.10.24)
// resourceTable: GUESS(low); the CrashLogger layout places its resources member at 0x28, so this 0x30 member is not confirmed by that layout
// CombatResource, key, unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
// ResourceTable, Insert: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatResource
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t key;    // 18
};
static_assert(offsetof(CombatResource, key) == 0x18, "CombatResource::key offset");

struct ResourceTable
{
    bool Insert(std::uint64_t* a_key, CombatResource** a_resource, CombatResource** a_found);
};

class CombatBehaviorController
{
public:
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    ResourceTable resourceTable;  // 30

    bool AddResource(CombatResource* a_resource);
};
static_assert(offsetof(CombatBehaviorController, resourceTable) == 0x30, "resourceTable offset");
