// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156f900 Function156f900
// Adapted bodies: none
#include "FreeFunction_156f900.h"

// Formats a bounded string through the CRT helper, clamping failures to minus one.
int Function156f900(char* a_dst, std::size_t a_size, std::size_t a_maxCount, const char* a_format, char* a_argList)
{
    std::uint64_t* options = LeafAddress1188a0_Address();
    int result = __stdio_common_vsnprintf_s(*options, a_dst, a_size, a_maxCount, a_format, nullptr, a_argList);
    if (result < 0) {
        result = -1;
    }
    return result;
}
