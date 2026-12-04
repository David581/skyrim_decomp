// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSPlayerDistanceCheckController: EXE_RTTI
// Function7380e0, unk00, distances, a_value, a_index: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSPlayerDistanceCheckController
{
public:
    void Function7380e0(float a_value, std::uint32_t a_index);

    std::uint8_t unk00[0x48];  // 00
    float        distances[2];  // 48
};
