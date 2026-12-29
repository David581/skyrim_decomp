// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, constants and callees from the pinned image listing.
// Adapted bodies: NiTriIntersect::LocateIntersection, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:61
// SPDX-License-Identifier: CC0-1.0
// 0xf2d620 NiTriIntersect::LocateIntersection
// CI hash: 0xf2d620 ?LocateIntersection@NiTriIntersect@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
#include "NiTriIntersect_f2d620.h"

// Finds the contact point from the order of the projected corners at the contact time: a single leading corner is the
// contact itself, two make an edge, three a face. Triangles that already overlap use the centre of the smaller one.
void NiTriIntersect::LocateIntersection()
{
    if (touchingSide == 0) {
        firstNormalSquared = firstNormal.Dot(firstNormal);
        secondNormalSquared = secondNormal.Dot(secondNormal);
        if (firstNormalSquared <= secondNormalSquared) {
            contactPoint = (*first.vertices[0] + *first.vertices[1] + *first.vertices[2]) * (1.0f / 3.0f);
        } else {
            contactPoint = (*second.vertices[0] + *second.vertices[1] + *second.vertices[2]) * (1.0f / 3.0f);
        }
    } else if (secondProjection[0] > firstProjection[2]) {
        if (firstProjection[1] < firstProjection[2]) {
            contactPoint = *first.vertices[firstVertex[2]] + contactTime * *first.velocity;
        } else if (firstProjection[0] < firstProjection[1]) {
            if (secondProjection[0] < secondProjection[1]) {
                contactPoint = *second.vertices[secondVertex[0]] + contactTime * *second.velocity;
            } else if (secondProjection[1] < secondProjection[2]) {
                IntersectEdges(*first.vertices[firstVertex[1]], *first.vertices[firstVertex[2]],
                    *second.vertices[secondVertex[0]], *second.vertices[secondVertex[1]]);
            } else {
                IntersectFirstEdge(*first.vertices[firstVertex[1]], *first.vertices[firstVertex[2]]);
            }
        } else if (secondProjection[0] < secondProjection[1]) {
            contactPoint = *second.vertices[secondVertex[0]] + contactTime * *second.velocity;
        } else if (secondProjection[1] < secondProjection[2]) {
            IntersectSecondEdge(*second.vertices[secondVertex[0]], *second.vertices[secondVertex[1]]);
        } else {
            PFaceQFaceIntersect();
        }
    } else if (secondProjection[2] < firstProjection[0]) {
        if (firstProjection[0] < firstProjection[1]) {
            contactPoint = *first.vertices[firstVertex[0]] + contactTime * *first.velocity;
        } else if (firstProjection[1] < firstProjection[2]) {
            if (secondProjection[1] < secondProjection[2]) {
                contactPoint = *second.vertices[secondVertex[2]] + contactTime * *second.velocity;
            } else if (secondProjection[0] < secondProjection[1]) {
                IntersectEdges(*first.vertices[firstVertex[0]], *first.vertices[firstVertex[1]],
                    *second.vertices[secondVertex[1]], *second.vertices[secondVertex[2]]);
            } else {
                IntersectFirstEdge(*first.vertices[firstVertex[0]], *first.vertices[firstVertex[1]]);
            }
        } else if (secondProjection[1] < secondProjection[2]) {
            contactPoint = *second.vertices[secondVertex[2]] + contactTime * *second.velocity;
        } else if (secondProjection[0] < secondProjection[1]) {
            IntersectSecondEdge(*second.vertices[secondVertex[1]], *second.vertices[secondVertex[2]]);
        } else {
            PFaceQFaceIntersect();
        }
    }
}
