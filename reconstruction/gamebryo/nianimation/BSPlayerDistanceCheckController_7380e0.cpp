// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSPlayerDistanceCheckController: EXE_RTTI
// Function7380e0, unk00, distances, a_value, a_index: GUESS(low); provisional names and shapes
// 0x7380e0 BSPlayerDistanceCheckController::Function7380e0
#include "BSPlayerDistanceCheckController_7380e0.h"

void BSPlayerDistanceCheckController::Function7380e0(float a_value, std::uint32_t a_index)
{
    distances[a_index <= 1 ? a_index : 1] = a_value;
}
