// Source exposure: mixed (names and code from the sibling decompilation momusdigital/f4_decomp; community declarations and other sibling sources through the included headers; the pinned image listing).
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf40160 NiOBBNode::Split
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_4_f2.cpp:219
// Adapted bodies: NiOBBNode::Split, from the sibling file above of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// centroids, first, last, triangles, leftEnd, rightBegin, split, middle, direction, i, tri, side: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// basis: GUESS(low); name chosen here, after the member m_basis
#include "NiOBBNode_f40160.h"

// Sorts the triangles first to last into two groups, by the side of the box's center on which their centroids lie. The left
// group fills split from the front up to leftEnd, the right group from the back down to rightBegin. The directions of the
// box are tried in turn until both groups have a triangle; when none does it, the list is cut in the middle.
void NiOBBNode::Split(const NiPoint3* centroids, std::int32_t first, std::int32_t last, const std::int32_t* triangles,
    std::int32_t& leftEnd, std::int32_t& rightBegin, std::int32_t* split) const
{
    const std::int32_t middle = (first + last) / 2;
    leftEnd = first - 1;
    rightBegin = last + 1;

    const NiPoint3* basis = m_box.m_basis;
    std::int32_t direction;
    for (direction = 0; direction < 3 && HasEmptySide(first, last, leftEnd, rightBegin); ++direction) {
        leftEnd = first - 1;
        rightBegin = last + 1;
        for (std::int32_t i = first; i <= last; ++i) {
            const std::int32_t tri = triangles[i];
            const float side = (centroids[tri] - m_box.m_center).Dot(basis[direction]);
            if (side > 0.0f) {
                split[++leftEnd] = tri;
            } else if (side < 0.0f) {
                split[--rightBegin] = tri;
            } else if (i <= middle) {
                // A centroid level with the center goes by its place in the list.
                split[++leftEnd] = tri;
            } else {
                split[--rightBegin] = tri;
            }
        }
    }

    if (direction == 3 && HasEmptySide(first, last, leftEnd, rightBegin)) {
        leftEnd = middle;
        rightBegin = middle + 1;
        for (std::int32_t i = first; i <= last; ++i) {
            split[i] = triangles[i];
        }
    }
}
