// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of the two-chain orientation test.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe92a30 AcceptChainVertex
// CI hash: 0xe92a30 ?AcceptChainVertex@@YA_NAEAUChainShape@@I@Z
// Adapted bodies: none
// kLeftTag, Cross, a, b, c, isLeft, point, turn, modes, index, shape, taggedIndex: GUESS(low)
#include "FreeFunction_e92a30.h"

namespace
{
    constexpr std::uint32_t kLeftTag = 1u << 30;

    // The sign distinguishes the two turn directions. Collinear points give zero.
    inline float Cross(const ChainShape::Point& a, const ChainShape::Point& b, const ChainShape::Point& c)
    {
        return (b.y - a.y) * (c.x - b.x) - (b.x - a.x) * (c.y - b.y);
    }
}

// Establish each chain's turning direction and reject vertices that would cross the opposite edge.
bool AcceptChainVertex(ChainShape& shape, std::uint32_t taggedIndex)
{
    const auto& point = shape.Vertex(taggedIndex & ~kLeftTag);
    const bool isLeft = (taggedIndex & kLeftTag) != 0;
    if (isLeft) {
        if (shape.left.count < 2) {
            return true;
        }
        const auto& a = shape.Vertex(shape.left.At(shape.left.count - 2));
        const auto& b = shape.Vertex(shape.left.At(shape.left.count - 1));
        const float turn = Cross(a, b, point);
        if (turn == 0) {
            return true;
        }
        if (shape.leftTurn == ChainShape::kUnknown) {
            shape.leftTurn = turn < 0 ? ChainShape::kNegative : ChainShape::kPositive;
        } else if ((shape.leftTurn == ChainShape::kNegative) != (turn < 0)) {
            return false;
        }
    } else {
        if (shape.right.count < 2) {
            return true;
        }
        const auto& a = shape.Vertex(shape.right.At(shape.right.count - 2));
        const auto& b = shape.Vertex(shape.right.At(shape.right.count - 1));
        const float turn = Cross(a, b, point);
        if (turn == 0) {
            return true;
        }
        if (shape.rightTurn == ChainShape::kUnknown) {
            shape.rightTurn = turn < 0 ? ChainShape::kNegative : ChainShape::kPositive;
        } else if ((shape.rightTurn == ChainShape::kNegative) != (turn < 0)) {
            return false;
        }
    }

    if (!shape.mode && shape.leftTurn && shape.rightTurn) {
        const ChainShape::Mode modes[] = { ChainShape::kRightOnly, ChainShape::kOpen, ChainShape::kBoth, ChainShape::kLeftOnly };
        const std::size_t index = (shape.leftTurn == ChainShape::kPositive ? 2u : 0u) | (shape.rightTurn == ChainShape::kPositive);
        shape.mode = modes[index];
    }

    switch (shape.mode) {
    case ChainShape::kBoth:
        if (isLeft) {
            const auto& a = shape.Vertex(shape.right.At(shape.right.count - 2));
            const auto& b = shape.Vertex(shape.right.At(shape.right.count - 1));
            if (Cross(a, b, point) > 0) {
                return false;
            }
        } else {
            const auto& a = shape.Vertex(shape.left.At(shape.left.count - 2));
            const auto& b = shape.Vertex(shape.left.At(shape.left.count - 1));
            if (Cross(a, b, point) < 0) {
                return false;
            }
        }
        break;
    case ChainShape::kRightOnly: {
        const auto& a = shape.Vertex(shape.right.At(shape.right.count - 2));
        const auto& b = shape.Vertex(shape.right.At(shape.right.count - 1));
        if (isLeft && Cross(a, b, point) > 0) {
            return false;
        }
        break;
    }
    case ChainShape::kLeftOnly: {
        const auto& a = shape.Vertex(shape.left.At(shape.left.count - 2));
        const auto& b = shape.Vertex(shape.left.At(shape.left.count - 1));
        if (!isLeft && Cross(a, b, point) < 0) {
            return false;
        }
        break;
    }
    }
    return true;
}
