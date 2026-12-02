// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159e930 BSWin32SystemUtility::Function159e930
// BSWin32SystemUtility, Function159e930: GUESS(low)
// steamCallbacksEnabled: GUESS(low)
// unk00 through unk1E0 (padding members): GUESS(low)
// SteamAPI_RunCallbacks: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void SteamAPI_RunCallbacks();

class BSWin32SystemUtility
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
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100; // 100
    std::uint64_t unk108; // 108
    std::uint64_t unk110; // 110
    std::uint64_t unk118; // 118
    std::uint64_t unk120; // 120
    std::uint64_t unk128; // 128
    std::uint64_t unk130; // 130
    std::uint64_t unk138; // 138
    std::uint64_t unk140; // 140
    std::uint64_t unk148; // 148
    std::uint64_t unk150; // 150
    std::uint64_t unk158; // 158
    std::uint64_t unk160; // 160
    std::uint64_t unk168; // 168
    std::uint64_t unk170; // 170
    std::uint64_t unk178; // 178
    std::uint64_t unk180; // 180
    std::uint64_t unk188; // 188
    std::uint64_t unk190; // 190
    std::uint64_t unk198; // 198
    std::uint64_t unk1A0; // 1A0
    std::uint64_t unk1A8; // 1A8
    std::uint64_t unk1B0; // 1B0
    std::uint64_t unk1B8; // 1B8
    std::uint64_t unk1C0; // 1C0
    std::uint64_t unk1C8; // 1C8
    std::uint64_t unk1D0; // 1D0
    std::uint64_t unk1D8; // 1D8
    std::uint64_t unk1E0; // 1E0
    std::uint8_t  steamCallbacksEnabled;  // 1E8

    void Function159e930();
};
static_assert(offsetof(BSWin32SystemUtility, steamCallbacksEnabled) == 0x1E8, "steamCallbacksEnabled offset");
