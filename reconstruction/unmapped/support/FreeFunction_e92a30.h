// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of the two-chain orientation test.
// SPDX-License-Identifier: CC0-1.0
// ChainShape, AcceptChainVertex, Point, x, y, IndexChain, pages, count, vertices, left, right, leftTurn, rightTurn, mode, Turn, Mode: GUESS(low) STANDIN; partial state for two chains indexing one pool of points
// kUnknown, kNegative, kPositive, kOpen, kBoth, kRightOnly, kLeftOnly, kUnclassified, At, Vertex, i, index, shape, taggedIndex, unk00, unk08, unk200, unk338: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ChainShape
{
    struct Point
    {
        float x;
        float y;
    };

    struct IndexChain
    {
        std::uint32_t At(std::size_t i) const { return pages[i >> 8][i & 255]; }

        std::size_t count;
        std::uint64_t unk08[2];
        std::uint32_t** pages;
    };

    enum Turn
    {
        kUnknown = 0,
        kNegative = 3,
        kPositive = 4
    };

    enum Mode
    {
        kUnclassified = 0,
        kOpen = 1,
        kBoth = 2,
        kRightOnly = 3,
        kLeftOnly = 4
    };

    const Point& Vertex(std::size_t index) const { return vertices[index >> 10][index & 1023]; }

    std::uint8_t unk00[0x1F8];
    Point** vertices;
    std::uint8_t unk200[0xF8];
    IndexChain left;
    IndexChain right;
    std::uint8_t unk338[0x24];
    Mode mode;
    Turn leftTurn;
    Turn rightTurn;
};

static_assert(offsetof(ChainShape, left) == 0x2F8, "left chain");
static_assert(offsetof(ChainShape, rightTurn) == 0x364, "right orientation");

bool AcceptChainVertex(ChainShape& shape, std::uint32_t taggedIndex);
