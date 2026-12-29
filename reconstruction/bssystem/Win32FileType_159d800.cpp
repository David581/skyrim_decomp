// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged bssystem/Win32FileType_159d9d0.h, the write function of the same class; offsets and the body from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159d800 Win32FileType_159d800::Read
// CI hash: 0x159d800 ?Read@Win32FileType_159d800@@QEAAIPEAXI@Z
// Adapted bodies: Win32FileType_159d800::Remaining and the steps of Read, after Win32FileType_159d9d0 in the merged bssystem/Win32FileType_159d9d0.cpp (CC0-1.0)
#include "Win32FileType_159d800.h"

#include "../unmapped/support/FreeFunction_10c240.h"

// Copies at most a_count bytes from the current position on, moves the position behind them, and returns how many there were.
std::uint32_t Win32FileType_159d800::Read(void* a_destination, std::uint32_t a_count)
{
    std::size_t       count = 0;
    const std::size_t remaining = Remaining();
    if (remaining != 0) {
        count = a_count < static_cast<std::uint32_t>(remaining) ? a_count : static_cast<std::uint32_t>(remaining);
        // NOTE: original passes the number of bytes left in the file as the size of the destination
        Function10c240(a_destination, remaining, buffer + position, count);
        position += static_cast<std::int32_t>(count);
        unk170 = position;
    }
    return static_cast<std::uint32_t>(count);
}
