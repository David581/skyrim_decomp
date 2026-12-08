// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function1734d0, Function17e840, ExtraPair1734d0, data, count, a_dataOut, a_countOut: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

struct ExtraPair1734d0
{
    // 00
    void*         unk00[2];
    // 10
    void*         data;
    // 18
    std::uint32_t count;
};

class ExtraDataList
{
public:
    ExtraPair1734d0* Function17e840(std::uint32_t a_type);
    bool             Function1734d0(void** a_dataOut, std::uint32_t* a_countOut);
};
