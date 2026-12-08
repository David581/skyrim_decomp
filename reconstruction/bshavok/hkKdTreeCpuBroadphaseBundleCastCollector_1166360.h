// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkKdTreeCpuBroadphaseBundleCastCollector, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk20, unk80, unk84, unk88, unk90, unk98: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkKdTreeCpuBroadphaseBundleCastCollector
{
public:
    hkKdTreeCpuBroadphaseBundleCastCollector();
    virtual ~hkKdTreeCpuBroadphaseBundleCastCollector();

    std::uint64_t unk08;     // offset 0x08
    std::uint64_t unk10;     // offset 0x10
    std::uint64_t unk18;     // offset 0x18
    std::uint8_t  unk20[0x60]; // offset 0x20, unknown bytes up to 0x80
    std::uint32_t unk80;     // offset 0x80
    std::uint32_t unk84;     // offset 0x84
    std::uint64_t unk88;     // offset 0x88
    std::uint64_t unk90;     // offset 0x90
    std::uint64_t unk98;     // offset 0x98
};
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, unk98) == 0x98, "unk98 offset");
