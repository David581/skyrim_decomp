// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SceneGraph, Function6656e0: GUESS(low)
// unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SceneGraph
{
public:
    void Function6656e0();  // 0x00

    std::uint8_t unk00[0x148];  // 00 (not touched by this function)
    bool         unk148;        // 148
};
static_assert(offsetof(SceneGraph, unk148) == 0x148, "SceneGraph::unk148 offset");
