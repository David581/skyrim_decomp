// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x223650 Scaleform::Render::D3D1x::ShaderManager::HasInstancingSupport
// ShaderManager, HasInstancingSupport: CRASHLOGGER_PDB(59818@2026.10.24)
// sInstancingLevel: GUESS(low) STANDIN; the global the test compares, name unknown
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace Render
{
namespace D3D1x
{
class ShaderManager
{
public:
    static bool HasInstancingSupport();  // compared: 0x223650

    static std::int32_t sInstancingLevel;  // the level the support test compares with 5
};
}
}
}
