// Source exposure: mixed (pinned image listing; CrashLogger PDB layout).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB layout.
// MapCamera, unk60: CRASHLOGGER_PDB(59818@2026.10.24)
// Function996a00, unk28, unk68: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk30, unk38, unk40, unk48, unk50, unk58, unk64: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MapCamera
{
public:
    bool Function996a00() const;  // 0x996a00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint64_t unk68[2];  // 68
};
static_assert(offsetof(MapCamera, unk28) == 0x28, "MapCamera::unk28 offset");
static_assert(offsetof(MapCamera, unk60) == 0x60, "MapCamera::unk60 offset");
static_assert(offsetof(MapCamera, unk68) == 0x68, "MapCamera::unk68 offset");
