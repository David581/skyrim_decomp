// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol names; through Owner1245570.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 symbol file.
// NiSkinPartition, NiSkinPartition::NiSkinPartition: CRASHLOGGER_PDB(59818@2026.10.24)
// m_uiPartitions, m_pkPartitions: SYMBOLS(fo4-pdb)
// Owner1245570: GUESS(low) STANDIN
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nianimation/Owner1245570.h"

class NiSkinPartition : public Owner1245570
{
public:
    NiSkinPartition();

    std::uint64_t unk08;           // 08
    std::uint32_t m_uiPartitions;  // 10
    void*         m_pkPartitions;  // 18
};
static_assert(offsetof(NiSkinPartition, unk08) == 0x08, "NiSkinPartition::unk08 offset");
static_assert(offsetof(NiSkinPartition, m_uiPartitions) == 0x10, "NiSkinPartition::m_uiPartitions offset");
static_assert(offsetof(NiSkinPartition, m_pkPartitions) == 0x18, "NiSkinPartition::m_pkPartitions offset");
