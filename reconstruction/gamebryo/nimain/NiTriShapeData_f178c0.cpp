// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf178c0 NiTriShapeData::Functionf178c0
// Adapted bodies: none
#include "NiTriShapeData_f178c0.h"

#include <intrin.h>

#include "../../bscore/Unlockeaca30.h"

// Atomically replaces the triangle index buffer, frees the previous buffer if distinct and non-null, and updates triangle counts.
void NiTriShapeData::Functionf178c0(std::uint32_t count, void* newTriList) {
    // Atomic pointer swap for thread-safe replacement of the triangle buffer.
    void* oldTriList = _InterlockedExchangePointer(&triList, newTriList);
    if (newTriList != oldTriList && oldTriList != nullptr) {
        Unlockeaca30::Functioneaca30(oldTriList);
    }
    triangleCount = static_cast<std::uint16_t>(count);
    triListLength = count * 3;
}
