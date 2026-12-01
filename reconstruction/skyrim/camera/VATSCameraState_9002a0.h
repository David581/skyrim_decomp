// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// VATSCameraState, SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28 (layout up to 0x2c from the PDB's 0x38-byte size): GUESS(low)
// posX, posY, posZ (fields at 0x2c, 0x30, 0x34): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VATSCameraState
{
public:
    // The PDB prototype is bool (BSSoundHandle*, float, float, float); the bytes take a single
    // pointer to three floats and set no return value, so this is void with one pointer.
    void SetPosition(const float* a_position);  // 9002a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float         posX;   // 2c
    float         posY;   // 30
    float         posZ;   // 34
};
static_assert(offsetof(VATSCameraState, posX) == 0x2c, "posX offset");
static_assert(offsetof(VATSCameraState, posY) == 0x30, "posY offset");
static_assert(offsetof(VATSCameraState, posZ) == 0x34, "posZ offset");
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");
