// Source exposure: binary-analysis
// Code origin: Stamped as a twin of matched 0x3ab280 (skyrim_shared/quest/BGSSceneActionDialogue); the stand-in declares its own layout so the field the function reads is a named member at its offset.
// EmotionType: GUESS(low)
// Owner295730, GetEmotionType, emotion: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "BGSSceneActionDialogue.h"

class Owner295730
{
public:
    virtual EmotionType GetEmotionType() const;  // compared: 0x295730

    std::uint8_t pad08[0x30];  // 08, not read here
    EmotionType emotion;       // 38
    std::uint32_t pad3C;       // 3C
};
static_assert(offsetof(Owner295730, emotion) == 0x38, "Owner295730::emotion offset");
static_assert(sizeof(Owner295730) == 0x40, "Owner295730 size");
