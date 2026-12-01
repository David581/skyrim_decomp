// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSSceneAction, Function3aa110, a_action, a_value: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSceneAction
{
public:
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18

    static bool Function3aa110(const BGSSceneAction* a_action, std::uint32_t a_value);
};
static_assert(offsetof(BGSSceneAction, unk18) == 0x18, "BGSSceneAction::unk18 offset");
