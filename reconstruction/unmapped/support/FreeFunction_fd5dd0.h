// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NodeFd5dd0: STANDIN GUESS(low)
// unk00, state, g_skipCheck_tls_0x9e5, Functionfd5dd0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeFd5dd0
{
    std::uint8_t  unk00[0x8];
    std::uint32_t state;
};
static_assert(offsetof(NodeFd5dd0, state) == 0x8, "state sits at 0x8");

extern __declspec(thread) bool g_skipCheck_tls_0x9e5;

// Returns true when the thread-local bypass flag is set, the node is null, or its state is 1.
bool Functionfd5dd0(void*, NodeFd5dd0* const* nodePtr);  // compared: 0xfd5dd0
