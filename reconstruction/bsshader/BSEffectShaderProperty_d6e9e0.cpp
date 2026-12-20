// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6e9e0 BSEffectShaderProperty_d6e9e0::Functiond6e9e0
// Adapted bodies: none
#include "BSEffectShaderProperty_d6e9e0.h"

#include <math.h>

// Copies the parameters; a zero width is replaced by the width of a display with the given
// diagonal and aspect ratio, converted from inches to centimetres.
void BSEffectShaderProperty_d6e9e0::Functiond6e9e0(DisplayParamsd6e9e0 a_params)
{
    unk20 = a_params;
    if (unk20.widthCm == 0.0f) {
        const float aspect = a_params.aspectRatio;
        unk20.widthCm = static_cast<float>(
            a_params.diagonalInches / sqrt(static_cast<double>(1.0f / aspect / aspect + 1.0f)) * 2.54f);
    }
}
