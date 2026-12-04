// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function169350, Function17e840, Function183a80, Function183ab0, ExtraValue169350, a_floatOut, a_wordOut: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class ExtraValue169350
{
public:
    float         Function183a80();
    std::uint32_t Function183ab0();
};

class ExtraDataList
{
public:
    ExtraValue169350* Function17e840(std::uint32_t a_type);
    void              Function169350(float* a_floatOut, std::uint32_t* a_wordOut);
};
