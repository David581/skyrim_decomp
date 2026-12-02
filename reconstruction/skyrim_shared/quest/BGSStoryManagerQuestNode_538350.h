// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSStoryManagerQuestNode, Function538350: GUESS(low)
// Function539420: GUESS(low)
// unk00 .. unk90, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint64_t Function539420(void* a_self, const std::uint64_t* a_value, const float* a_scale, std::uint64_t* a_out);

class BGSStoryManagerQuestNode
{
public:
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

    std::uint64_t Function538350(std::uint64_t a_value, float a_scale);  // 0x538350
};
static_assert(offsetof(BGSStoryManagerQuestNode, unk98) == 0x98, "BGSStoryManagerQuestNode::unk98 offset");
