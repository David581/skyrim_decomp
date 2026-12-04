// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function170940, Function17e840, ExtraBits170940, bits, a_mask: GUESS(low); provisional names and shapes
// 0x170940 ExtraDataList::Function170940
#include "ExtraDataList_170940.h"

bool ExtraDataList::Function170940(std::uint32_t a_mask)
{
    ExtraBits170940* extra = Function17e840(13);
    std::uint32_t    bits = extra ? extra->bits : 1;
    return (a_mask & bits) != 0;
}
