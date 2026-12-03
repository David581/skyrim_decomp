// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, Functiond667f0, Function140d5b600: GUESS(low)
// Function140e074e0: GUESS(low)
// unk00 through unk318, unk320: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

void Function140e074e0(void* a_object);

class GFxSprite
{
public:
    void Functiond667f0();
    void Function140d5b600(bool a_flag);

    std::uint64_t unk00, unk08, unk10, unk18;  // 00-18
    std::uint64_t unk20, unk28, unk30, unk38;  // 20-38
    std::uint64_t unk40, unk48, unk50, unk58;  // 40-58
    std::uint64_t unk60, unk68, unk70, unk78;  // 60-78
    std::uint64_t unk80, unk88, unk90, unk98;  // 80-98
    std::uint64_t unkA0, unkA8, unkB0, unkB8;  // A0-B8
    std::uint64_t unkC0, unkC8, unkD0, unkD8;  // C0-D8
    std::uint64_t unkE0, unkE8, unkF0, unkF8;  // E0-F8
    std::uint64_t unk100, unk108, unk110, unk118;  // 100-118
    std::uint64_t unk120, unk128, unk130, unk138;  // 120-138
    std::uint64_t unk140, unk148, unk150, unk158;  // 140-158
    std::uint64_t unk160, unk168, unk170, unk178;  // 160-178
    std::uint64_t unk180, unk188, unk190, unk198;  // 180-198
    std::uint64_t unk1A0, unk1A8, unk1B0, unk1B8;  // 1A0-1B8
    std::uint64_t unk1C0, unk1C8, unk1D0, unk1D8;  // 1C0-1D8
    std::uint64_t unk1E0, unk1E8, unk1F0, unk1F8;  // 1E0-1F8
    std::uint64_t unk200, unk208, unk210, unk218;  // 200-218
    std::uint64_t unk220, unk228, unk230, unk238;  // 220-238
    std::uint64_t unk240, unk248, unk250, unk258;  // 240-258
    std::uint64_t unk260, unk268, unk270, unk278;  // 260-278
    std::uint64_t unk280, unk288, unk290, unk298;  // 280-298
    std::uint64_t unk2A0, unk2A8, unk2B0, unk2B8;  // 2A0-2B8
    std::uint64_t unk2C0, unk2C8, unk2D0, unk2D8;  // 2C0-2D8
    std::uint64_t unk2E0, unk2E8, unk2F0, unk2F8;  // 2E0-2F8
    std::uint64_t unk300, unk308, unk310, unk318;  // 300-318
    void* unk320;  // 320
};
static_assert(offsetof(GFxSprite, unk320) == 0x320, "GFxSprite unk320 offset");
