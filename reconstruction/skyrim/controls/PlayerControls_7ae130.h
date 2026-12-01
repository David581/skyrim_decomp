// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls, Function7ae130, unk178: GUESS(low)
// PlayerControlsState, unkAC: GUESS(low)
// unk00 through unk170 (padding before the state pointer): GUESS(low)
// unk00 through unkA8 (padding before the float): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerControlsState
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint32_t unkA8;
    float         unkAC;  // AC
};
static_assert(offsetof(PlayerControlsState, unkAC) == 0xAC, "PlayerControlsState::unkAC offset");
static_assert(sizeof(PlayerControlsState) == 0xB0, "PlayerControlsState size");

class PlayerControls
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    std::uint64_t unkF8;
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint64_t unk110;
    std::uint64_t unk118;
    std::uint64_t unk120;
    std::uint64_t unk128;
    std::uint64_t unk130;
    std::uint64_t unk138;
    std::uint64_t unk140;
    std::uint64_t unk148;
    std::uint64_t unk150;
    std::uint64_t unk158;
    std::uint64_t unk160;
    std::uint64_t unk168;
    std::uint64_t unk170;
    PlayerControlsState* unk178;  // 178

    float Function7ae130();  // 7ae130
};
static_assert(offsetof(PlayerControls, unk178) == 0x178, "PlayerControls::unk178 offset");
