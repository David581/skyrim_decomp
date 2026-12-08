// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function169350, Function17e840, Function183a80, Function183ab0, ExtraValue169350, a_floatOut, a_wordOut: GUESS(low); provisional names and shapes
// 0x169350 ExtraDataList::Function169350
#include "ExtraDataList_169350.h"

void ExtraDataList::Function169350(float* a_floatOut, std::uint32_t* a_wordOut)
{
    *a_floatOut = 1.0f;
    *a_wordOut = 0;
    if (ExtraValue169350* extra = Function17e840(0x1E)) {
        *a_floatOut = extra->Function183a80();
        *a_wordOut = extra->Function183ab0();
    }
}
