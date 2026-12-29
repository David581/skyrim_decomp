// Source exposure: mixed (and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSParabolicCullingProcess, backHemisphereAccumulator, equatorialPlane, lightPosition, lightRadius, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// BSParabolicCullingProcess::GetHemisphereMask: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound, center, radius: GUESS(low); the offsets are read from the pinned listing
// NiPlane.h credits the names NiPoint3 and NiPlane. Their use for these fields is inferred from the layout.
// BSCullingProcess: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "NiPlane.h"

struct NiBound
{
    NiPoint3 center;  // 00
    float radius;     // 0C
};

struct BSShaderAccumulator;

class BSParabolicCullingProcess
{
public:
    std::uint8_t unk00[0x301F8];                     // 00; BSCullingProcess base
    float unk301F8;                                  // 301F8
    std::uint8_t unk301FC[4];                         // 301FC
    BSShaderAccumulator* backHemisphereAccumulator;  // 30200
    NiPlane equatorialPlane;                         // 30208
    NiPoint3 lightPosition;                          // 30218
    float lightRadius;                               // 30224
    std::uint8_t unk30228[8];                         // 30228

    std::int32_t GetHemisphereMask(NiBound* a_bound);
};
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "accumulator offset");
static_assert(offsetof(BSParabolicCullingProcess, equatorialPlane) == 0x30208, "equatorial plane offset");
static_assert(offsetof(BSParabolicCullingProcess, lightPosition) == 0x30218, "light position offset");
static_assert(offsetof(BSParabolicCullingProcess, lightRadius) == 0x30224, "light radius offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");
