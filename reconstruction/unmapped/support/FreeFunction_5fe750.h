// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the parts of the standard library come from the compiler's headers.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BSPlatform::BNetResult, BSPlatform::BNetStreamStatus: EXE_RTTI; from the type name of the held callback
// Function5fe750, OnStreamData5fef20, StartStream5fec90, Content5fe750, Platform31e0138, Function1257e50, Function1257c70, Function1257a20, g_platform31e0138: GUESS(low) STANDIN
// StreamCallback5fe750, DoneCallback5fe750, a_*, kNoRequest, bufferSize, buffer, requestId, target: GUESS(low); what the finished callback is given is not known
#pragma once

// Before every standard header, because it builds the library without exception handling; it also has the game's operator new.
#include "../../std/GameAllocation_10ec50.h"

#include "../../bscore/MemoryManager.h"
#include "TextTarget_125ac30.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

// The game's array allocation functions, like the one for single objects in GameAllocation_10ec50.h.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Gives an array back to the game's heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

namespace BSPlatform
{
    enum BNetResult : int;
    enum BNetStreamStatus : int;
}

// Names what is loaded; only its address is passed on here.
struct Content5fe750;

// Receives the parts of a stream as they arrive: the result, the number of the request, how the stream stands, the bytes and their number.
using StreamCallback5fe750 = std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BNetStreamStatus, std::uint8_t*, std::uint64_t)>;

// Is called when the stream is done.
using DoneCallback5fe750 = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

// The online services.
class Platform31e0138
{
public:
    std::size_t Function1257e50();  // callee at 0x1257e50; guess: the best size for a stream buffer
    // Starts a stream into the buffer and gives the number of the request. callee at 0x1257c70
    std::uint64_t Function1257c70(const Content5fe750* a_content, std::uint8_t* a_buffer, std::size_t a_bufferSize, StreamCallback5fe750 a_callback);
    void Function1257a20(const Content5fe750* a_content, TextTarget_125ac30* a_target);  // callee at 0x1257a20
};

extern Platform31e0138* g_platform31e0138;  // data at 0x31e0138

// callee at 0x5fef20
void OnStreamData5fef20(BSPlatform::BNetResult a_result, std::uint64_t a_requestId, BSPlatform::BNetStreamStatus a_status, std::uint8_t* a_data, std::uint64_t a_size);

// Remembers a started stream together with its buffer. callee at 0x5fec90
void StartStream5fec90(std::uint64_t a_requestId, std::shared_ptr<std::uint8_t> a_buffer, DoneCallback5fe750 a_callback, const TextTarget_125ac30& a_target);

constexpr std::uint64_t kNoRequest = 0xFFFFFFFFFFFFFFFF;

// Starts to load content as a stream and gives the number of the request.
std::uint64_t Function5fe750(const Content5fe750* a_content, DoneCallback5fe750 a_callback);  // compared: 0x5fe750
