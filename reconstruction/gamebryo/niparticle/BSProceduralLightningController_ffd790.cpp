// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xffd790 BSProceduralLightningController::TargetIsRequiredType
// Adapted bodies: none
#include "BSProceduralLightningController_ffd790.h"

// Reports whether the attached required-type source is present and yields a type.
bool BSProceduralLightningController::TargetIsRequiredType()
{
    if (requiredSource) {
        if (requiredSource->GetRequiredType() != nullptr) {
            return true;
        }
    }
    return false;
}
