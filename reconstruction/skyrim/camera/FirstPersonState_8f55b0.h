// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// FirstPersonState, firstPersonCameraObj, NiAVObject, world, NiTransform, rotate, NiMatrix3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8f55b0, ToEulerAngles: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiMatrix3 {
    float entry[3][3];

    void ToEulerAngles(float& a_x, float& a_y, float& a_z) const;
};

struct NiTransform {
    NiMatrix3 rotate;
};

struct NiAVObject {
    std::uint64_t unk00[15];
    std::uint32_t unk78;
    NiTransform world;
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class FirstPersonState {
public:
    std::uint64_t unk00[11];
    NiAVObject* firstPersonCameraObj;

    float Function8f55b0();
};
static_assert(offsetof(FirstPersonState, firstPersonCameraObj) == 0x58, "FirstPersonState::firstPersonCameraObj offset");
