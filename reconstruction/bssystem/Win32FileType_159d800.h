// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged bssystem/Win32FileType_159d9d0.h, the write function of the same class; offsets and the body from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: from bssystem/Win32FileType_159d8c0.h, labelled there
// Win32FileType_159d800: STANDIN GUESS(low); Win32FileType with its read function, which the shared header does not declare
// Win32FileType_159d800::Read, Win32FileType_159d800::Remaining, a_destination, a_count, remaining, count: GUESS(low)
// Function10c240: GUESS(low); from unmapped/support/FreeFunction_10c240.h, labelled there
#pragma once

#include <cstdint>

#include "Win32FileType_159d8c0.h"

// Win32FileType with its read function.
class Win32FileType_159d800 : public Win32FileType
{
public:
    // Slot 0x11 of the class's table; declared without virtual, as the shared header has no table.
    std::uint32_t Read(void* a_destination, std::uint32_t a_count);  // compared: 0x159d800

private:
    // How many bytes lie between the position and the end; zero when the position is not before the end.
    std::uint32_t Remaining() const { return position < static_cast<std::int64_t>(size174) ? size174 - position : 0; }
};
