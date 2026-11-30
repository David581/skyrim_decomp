// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x223650 Scaleform::Render::D3D1x::ShaderManager::HasInstancingSupport
// Adapted bodies: none
#include "ShaderManager_223650.h"

namespace Scaleform
{
namespace Render
{
namespace D3D1x
{
std::int32_t ShaderManager::sInstancingLevel = 0;

// Instancing is used from the fifth support level up.
bool ShaderManager::HasInstancingSupport()
{
    return sInstancingLevel >= 5;
}
}
}
}
