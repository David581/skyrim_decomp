// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MenuTopicManager, MenuTopicManager::EndDialogue, MenuTopicManager::ProcessPositionPlayerEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00 to unkA8, bUnkAB, a_mode, a_flag: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class MenuTopicManager
{
public:
    void EndDialogue(std::int32_t a_mode, bool a_flag);
    std::uint32_t ProcessPositionPlayerEvent(const std::uint32_t& a_value);  // returns 0 (false) on every path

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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint8_t  unkA8;  // A8
    std::uint8_t  unkA9;  // A9
    std::uint8_t  unkAA;  // AA
    bool          bUnkAB; // AB
};
static_assert(offsetof(MenuTopicManager, bUnkAB) == 0xAB, "MenuTopicManager::bUnkAB offset");
