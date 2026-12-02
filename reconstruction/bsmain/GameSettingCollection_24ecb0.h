// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GameSettingCollection, Function24ecb0, unk00, unk110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GameSettingCollection
{
public:
    bool Function24ecb0();  // 00

    std::uint8_t unk00[0x110];  // 00
    void*        unk110;        // 110
};
static_assert(offsetof(GameSettingCollection, unk110) == 0x110, "GameSettingCollection::unk110 offset");
