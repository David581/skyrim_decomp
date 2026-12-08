// Source exposure: mixed (local observations and 2013 linker-map names).
// Code origin: original declaration for the pinned build.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript: SYMBOLS(tesv-2013-map)
// FormatHandleMessage, parameter names: GUESS(low)
#pragma once

#include <cstddef>

namespace SkyrimScript
{
    int FormatHandleMessage(char* buffer, std::size_t capacity, const char* format, ...);
}
