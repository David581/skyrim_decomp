// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSWaterAudio, BGSWaterAudio::IsSoundNode: CRASHLOGGER_PDB(59818@2026.10.24)
// g_soundNodeTypeKey, BGSSoundNodeStandIn, typeKey, unk00, unk08, unk18, unk122: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// g_soundNodeTypeKey: GUESS(low); global key the node's typeKey is compared with
extern const void* g_soundNodeTypeKey;

// unk00, unk08, unk18, unk122: GUESS(low); unknown fields named by their offsets
struct BGSSoundNodeStandIn
{
    std::uint64_t unk00;     // offset 0x00
    std::uint64_t unk08;     // offset 0x08
    const void*   typeKey;   // offset 0x10
    std::uint8_t  unk18[0x10A];  // offsets 0x18 to 0x121
    std::uint16_t unk122;    // offset 0x122
};
static_assert(offsetof(BGSSoundNodeStandIn, typeKey) == 0x10, "typeKey offset");
static_assert(offsetof(BGSSoundNodeStandIn, unk122) == 0x122, "unk122 offset");

class BGSWaterAudio
{
public:
    bool IsSoundNode(const BGSSoundNodeStandIn* a_node) const;  // 0x524050
};
