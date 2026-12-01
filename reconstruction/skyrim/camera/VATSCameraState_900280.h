// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// VATSCameraState: GUESS(low)
// unk00, unk20, unk24, unk28: GUESS(low)
// Function900280, a_x, a_y, a_z: GUESS(low)
#pragma once

#include <cstdint>

class VATSCameraState
{
public:
    void Function900280(float a_x, float a_y, float a_z);  // 00

    std::uint8_t unk00[0x20];  // 00
    float        unk20;        // 20
    float        unk24;        // 24
    float        unk28;        // 28
};
