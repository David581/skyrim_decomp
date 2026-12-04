// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2754e0, Function2e7560, Function300310, Function3002f0, RefState2754e0, RefStateData2754e0, data, scale, tuning: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct RefStateData2754e0
{
    std::uint8_t unk00[0x134];
    float        tuning;  // 134
};

struct RefState2754e0
{
    RefStateData2754e0* data;   // 00
    float               scale;  // 08
};

class TESObjectREFR
{
public:
    bool            Function300310();
    void            Function3002f0(bool a_flag);
    RefState2754e0* Function2e7560();
    void            Function2754e0();
};
