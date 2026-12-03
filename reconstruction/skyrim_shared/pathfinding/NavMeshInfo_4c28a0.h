// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NavMeshInfo, NavMeshInfo::~NavMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// NavMeshLink, unk00, unk110: GUESS(low)
struct NavMeshLink
{
    // unk00: GUESS(low); gap before the field the destructor clears
    std::uint8_t unk00[0x110];
    // unk110: GUESS(low); field cleared by the destructor
    std::uint64_t unk110;
};
static_assert(offsetof(NavMeshLink, unk110) == 0x110, "NavMeshLink::unk110 offset");

// NavMeshInfo, NavMeshInfo::~NavMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk28: GUESS(low)
// ReleaseLinks: GUESS(low)
class NavMeshInfo
{
public:
    ~NavMeshInfo() noexcept;

    void ReleaseLinks() noexcept;  // callee of the destructor; declared only

    // unk00: GUESS(low); gap before the link pointer
    std::uint8_t unk00[0x28];
    // unk28: GUESS(low); pointer the destructor reads
    NavMeshLink* unk28;
};
static_assert(offsetof(NavMeshInfo, unk28) == 0x28, "NavMeshInfo::unk28 offset");
