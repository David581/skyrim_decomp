// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x754640 PlayerCharacter::Function754640
// CI hash: 0x754640 ?Function754640@PlayerCharacter@@QEAAXH@Z
// Adapted bodies: none
#include "PlayerCharacter_754640.h"

#include "../../bsscaleform/ShaderManager_223650.h"

// Stores a_value in unkB08 when it is in [0, 5] if instancing is supported, or [0, 4] otherwise.
void PlayerCharacter::Function754640(std::int32_t a_value)
{
    if (a_value < 0)
    {
        return;
    }

    const std::int32_t maxValue =
        Scaleform::Render::D3D1x::ShaderManager::HasInstancingSupport() ? 5 : 4;
    if (a_value <= maxValue)
    {
        unkB08 = a_value;
    }
}
