// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESFile, TESFile::NextGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// currentGroupTag, currentGroupOffset, AdvanceGroup, g_groupTag, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// g_groupTag: GUESS(low); global compared against the group tag
extern std::int32_t g_groupTag;

class TESFile
{
public:
    // NextGroup: CRASHLOGGER_PDB(59818@2026.10.24)
    bool NextGroup();

    // unk00: GUESS(low); unnamed gap before the group fields
    std::uint8_t unk00[0x284];
    // currentGroupTag: GUESS(low); group tag compared against g_groupTag
    std::int32_t currentGroupTag;
    // currentGroupOffset: GUESS(low); group offset lowered by 0x18
    std::int32_t currentGroupOffset;

    // AdvanceGroup: GUESS(low); callee taking one argument
    bool AdvanceGroup(std::int32_t a_mode);
};
static_assert(offsetof(TESFile, currentGroupTag) == 0x284, "TESFile::currentGroupTag offset");
static_assert(offsetof(TESFile, currentGroupOffset) == 0x288, "TESFile::currentGroupOffset offset");
