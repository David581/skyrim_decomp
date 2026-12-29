// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB; one CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WebSocketStep1466f70, IsReady, Process, owner, Session1466f70, Connection1466f70, connection, received, unk00, GetData, GetFrameSize, a_data, a_size, a_available, a_buffer: GUESS(low) STANDIN
// MoveRange, a_target, a_first, a_last, Clear, rest, kLevel: GUESS(low) STANDIN; the steps of ConsumeFrame
// kLengthMask, kLargestShortLength, kLength16, kLength64: GUESS(low) STANDIN; the length forms of a WebSocket frame
// ntohs: CRASHLOGGER_PDB(59818@2026.10.24); the socket library function, called through its import thunk. The accepted FreeFunction_1467570.h calls the same address Lookup1467570
// ConsumeFrame, Frame1465510, data, size, a_frame, remaining, g_consumeFormat1b1d6b8: GUESS(low) STANDIN; the log line names the function
// gLogChannel_20d5020: GUESS(low) STANDIN; the same declaration as in bssystem/SocketSendResult1468470.h
// Obj12f8170, Obj12f81e0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: declared and labelled in the included headers
// InlineVector127af60, heap, count, items, Owner146e830, ReverseBytes: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineVector127af60.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Owner146e830_146e830.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020
extern const char       g_consumeFormat1b1d6b8[];  // data at 0x1b1d6b8, the log line of ConsumeFrame

// Changes a 16-bit number from the byte order of the network to that of the machine.
extern "C" std::uint16_t __stdcall ntohs(std::uint16_t a_value);  // callee at 0x146e8c0

// noinline: the target calls this instantiation out of line at 0x146e500; the merged unit unmapped/buffers/InlineVector127af60.cpp compares it.
extern template void InlineVector127af60<std::uint8_t, 0x1000>::Resize(std::size_t);  // callee at 0x146e500

// A frame inside the bytes that a connection has received.
struct Frame1465510
{
    const std::uint8_t* data;  // 00
    std::size_t         size;  // 08
};

// The part of a connection that this step reads.
struct Connection1466f70
{
    // Drops the frame that stands at the front of the received bytes and moves the rest there.
    void ConsumeFrame(const Frame1465510& a_frame);  // compared: 0x1465510

    std::uint8_t                                unk000[0x1D8];  // 000
    InlineVector127af60<std::uint8_t, 0x1000>   received;       // 1D8
    std::size_t                                 remaining;      // 11F8, the number of bytes that ConsumeFrame left
};
static_assert(offsetof(Connection1466f70, remaining) == 0x11F8, "Connection1466f70::remaining offset");

struct Session1466f70
{
    std::uint8_t       unk00[0x40];  // 00
    Connection1466f70* connection;   // 40
};

// One step in reading from a connection: it says whether enough bytes are there, then takes them.
class WebSocketStep1466f70
{
public:
    virtual ~WebSocketStep1466f70();                         // 00
    virtual bool IsReady(const std::size_t& a_available);    // 01; compared: 0x1466f70
    virtual void Process();                                  // 02

    Session1466f70* owner;  // 08
};
