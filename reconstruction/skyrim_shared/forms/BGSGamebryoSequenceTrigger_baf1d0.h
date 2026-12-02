// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSGamebryoSequenceTrigger: CRASHLOGGER_PDB(59818@2026.10.24)
// m_fTime: SYMBOLS(fo4-pdb)
// unk04, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSGamebryoSequenceTrigger
{
public:
    BGSGamebryoSequenceTrigger(float a_time, std::uint32_t a_unk08);

    float         m_fTime;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t unk08;    // 08
    void*         unk10;    // 10
};
static_assert(offsetof(BGSGamebryoSequenceTrigger, m_fTime) == 0x00, "BGSGamebryoSequenceTrigger::m_fTime offset");
static_assert(offsetof(BGSGamebryoSequenceTrigger, unk08) == 0x08, "BGSGamebryoSequenceTrigger::unk08 offset");
static_assert(offsetof(BGSGamebryoSequenceTrigger, unk10) == 0x10, "BGSGamebryoSequenceTrigger::unk10 offset");
