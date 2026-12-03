// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 PDB layout.
// hkDefaultMemoryTracker, clearTrackingHistory: CRASHLOGGER_PDB(59818@2026.10.24)
// deletedMap, createdMap: SYMBOLS(fo4-pdb)
// hkPointerMapStandIn, ClearPointerMap, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkPointerMapStandIn
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkPointerMapStandIn) == 0x10, "hkPointerMapStandIn size");

void ClearPointerMap(hkPointerMapStandIn* a_map);

class hkDefaultMemoryTracker
{
public:
    void clearTrackingHistory();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08

    hkPointerMapStandIn deletedMap;  // 10
    hkPointerMapStandIn createdMap;  // 20
};
static_assert(offsetof(hkDefaultMemoryTracker, deletedMap) == 0x10, "deletedMap offset");
static_assert(offsetof(hkDefaultMemoryTracker, createdMap) == 0x20, "createdMap offset");
