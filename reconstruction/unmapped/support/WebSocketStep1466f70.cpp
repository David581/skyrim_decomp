// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB; one CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1466f70 WebSocketStep1466f70::IsReady
// CI hash: 0x1466f70 ?IsReady@WebSocketStep1466f70@@UEAA_NAEB_K@Z
// 0x1465510 Connection1466f70::ConsumeFrame
// CI hash: 0x1465510 ?ConsumeFrame@Connection1466f70@@QEAAXAEBUFrame1465510@@@Z
// Adapted bodies: none.
#include "WebSocketStep1466f70.h"

#include <cstring>

namespace
{
// The second byte of a frame holds a flag and the length, or says how many bytes the length takes.
constexpr std::uint8_t kLengthMask = 0x7F;
constexpr std::uint8_t kLargestShortLength = 0x7D;
constexpr std::uint8_t kLength16 = 0x7E;
constexpr std::uint8_t kLength64 = 0x7F;

// Returns the bytes of a buffer, wherever they are held.
inline const std::uint8_t* GetData(const InlineVector127af60<std::uint8_t, 0x1000>& a_buffer)
{
    return a_buffer.heap.empty() ? a_buffer.items : a_buffer.heap.data();
}

// The same for bytes that are about to change: the heap block takes the place of the items once it holds any.
inline std::uint8_t* GetData(InlineVector127af60<std::uint8_t, 0x1000>& a_buffer)
{
    return !a_buffer.heap.empty() ? a_buffer.heap.data() : a_buffer.items;
}

// Moves the bytes of a range, which may overlap the target.
inline void MoveRange(std::uint8_t* a_target, const std::uint8_t* a_first, const std::uint8_t* a_last)
{
    const std::size_t size = a_last - a_first;
    if (size > 0) {
        std::memmove(a_target, a_first, size);
    }
}

// Drops all bytes and keeps the memory.
inline void Clear(InlineVector127af60<std::uint8_t, 0x1000>& a_buffer)
{
    if (!a_buffer.heap.empty()) {
        a_buffer.heap.clear();
    }
    a_buffer.count = 0;
}

// Returns the size of a frame with its header, or zero while the header is not complete.
inline std::size_t GetFrameSize(const std::uint8_t* a_data, std::size_t a_size)
{
    if (a_size < 2) {
        return 0;
    }
    const std::uint8_t length = a_data[1] & kLengthMask;
    if (length <= kLargestShortLength) {
        return length + std::size_t{ 2 };
    }
    if (length == kLength16) {
        if (a_size < 4) {
            return 0;
        }
        return ntohs(*reinterpret_cast<const std::uint16_t*>(a_data + 2)) + std::size_t{ 4 };
    }
    // The third form. Each form has its own test, although no other length is left here.
    if (length == kLength64) {
        if (a_size < 10) {
            return 0;
        }
        return Owner146e830::ReverseBytes(*reinterpret_cast<const std::uint64_t*>(a_data + 2)) + 10;
    }
    return 0;
}
}

// Tells whether the whole next frame has been received.
bool WebSocketStep1466f70::IsReady(const std::size_t& a_available)
{
    if (a_available > 0) {
        const auto&       received = owner->connection->received;
        const std::size_t size = received.count;
        const std::size_t frameSize = GetFrameSize(GetData(received), size);
        if (size >= frameSize && frameSize != 0) {
            return true;
        }
    }
    return false;
}

// Logs the size of the frame first.
void Connection1466f70::ConsumeFrame(const Frame1465510& a_frame)
{
    constexpr int kLevel = 0;
    if (!LogFilter_128c360(gLogChannel_20d5020, kLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLevel) {
            Obj12f8170::Function12f8170(kLevel, g_consumeFormat1b1d6b8, a_frame.size);
        }
        if (LogSinkEn_128c1a0(kLevel, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kLevel, g_consumeFormat1b1d6b8, a_frame.size);
        }
    }
    const std::size_t rest = received.count - a_frame.size;
    if (rest != 0) {
        std::uint8_t* const first = GetData(received) + a_frame.size;
        MoveRange(GetData(received), first, first + rest);
        received.Resize(rest);
    } else {
        Clear(received);
    }
    remaining = rest;
}
