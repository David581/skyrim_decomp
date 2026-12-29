// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:332
// TestFirstTriangleFaceContact: GUESS(low); chosen here after TestSecondTriangleFaceContact, because the sibling has no name for its function
// sweep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TriangleSweep: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
#pragma once

#include "gamebryo/nimain/TriangleSweep_f295d0.h"

// Whether the second triangle can reach the first along the normal of the first triangle. The merged
// gamebryo/nimain/NiTriIntersect.h declares the function too, as the member FindN of a class with the same layout. Here
// it is a free function, like the other tests on TriangleSweep.
bool TestFirstTriangleFaceContact(TriangleSweep* sweep);  // compared: 0xf29260
