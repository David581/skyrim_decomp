// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ExtraDataList: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function1734d0, Function17e840, ExtraPair1734d0, data, count, a_dataOut, a_countOut: GUESS(low); provisional names and shapes
// 0x1734d0 ExtraDataList::Function1734d0
#include "ExtraDataList_1734d0.h"

bool ExtraDataList::Function1734d0(void** a_dataOut, std::uint32_t* a_countOut)
{
    ExtraPair1734d0* extra = Function17e840(0xB2);
    std::uint32_t    count;
    if (extra) {
        *a_dataOut = extra->data;
        count = extra->count;
    } else {
        *a_dataOut = nullptr;
        count = 0;
    }
    *a_countOut = count;
    return *a_dataOut && count;
}
