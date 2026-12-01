// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SceneGraph::Function665710, SceneGraph: GUESS(low)
// unk00, unk149: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SceneGraph
{
public:
    void Function665710();  // 00

    std::uint8_t unk00[0x149];  // 00
    std::uint8_t unk149;        // 149
};
static_assert(offsetof(SceneGraph, unk149) == 0x149, "SceneGraph::unk149 offset");
