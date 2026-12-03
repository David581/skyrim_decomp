// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiMeshPSysData, GetPool: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk0xC8, m_pools, m_poolCount: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class NiMeshPSysData
{
public:
    std::uint8_t unk00[0xC0];      // 00 (unknown region, not read by this function)
    void**       m_pools;          // C0: pool pointers, indexed by pool number
    std::uint8_t unk0xC8[0x2];     // C8 (unknown)
    std::uint16_t m_poolCount;     // CA: number of pool entries

    void* GetPool(std::uint32_t a_index) const;
};
static_assert(offsetof(NiMeshPSysData, m_pools) == 0xC0, "NiMeshPSysData::m_pools offset");
static_assert(offsetof(NiMeshPSysData, m_poolCount) == 0xCA, "NiMeshPSysData::m_poolCount offset");
