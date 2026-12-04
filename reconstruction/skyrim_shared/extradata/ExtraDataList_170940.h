// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function170940, Function17e840, ExtraBits170940, bits, a_mask: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct ExtraBits170940
{
    void*        unk00[2];  // 00
    std::uint8_t bits;      // 10
};

class ExtraDataList
{
public:
    ExtraBits170940* Function17e840(std::uint32_t a_type);
    bool             Function170940(std::uint32_t a_mask);
};
