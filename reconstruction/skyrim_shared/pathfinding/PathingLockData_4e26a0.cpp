// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4e26a0 PathingLockData::Function4e26a0
// CI hash: 0x4e26a0 ?Function4e26a0@PathingLockData@@QEAA_K_K@Z
// Adapted bodies: none
#include "PathingLockData_4e26a0.h"

// Passes a_arg and a zero float out-parameter to the virtual at slot 2 and returns its result.
std::uint64_t PathingLockData::Function4e26a0(std::uint64_t a_arg)
{
    float value = 0.0f;
    return Func10(a_arg, &value);
}
