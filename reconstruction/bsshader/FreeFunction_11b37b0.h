// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp; CrashLogger PDB names, community headers and sibling sources through BSOcclusionPlane_fe8e60.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the Fallout 4 decompilation; the values and the parameters of the callee are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_5_o2_mnipoint3.cpp:36
// CreateScreenQuadShape, BSGraphics, Utility, CreateTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTriShape, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// For NiPoint2 and the NiPoint3 with a constructor from three components.
#include "gamebryo/nimain/BSOcclusionPlane_fe8e60.h"

class BSTriShape;
struct NiColorA;

namespace BSGraphics
{
    namespace Utility
    {
        // Builds a triangle list from separate attribute arrays; an absent attribute is null. Callee at 0x1017bb0.
        BSTriShape* CreateTriShape(std::uint32_t a_triangleCount, const std::uint16_t* a_indices,
            std::uint32_t a_vertexCount, const NiPoint3* a_positions, const NiPoint2* a_texCoords0,
            const NiColorA* a_texCoords1, const NiPoint3* a_normals, const NiPoint3* a_binormals,
            const NiPoint3* a_tangents, const NiColorA* a_colors, const NiColorA* a_boneWeights,
            const std::uint8_t* a_boneIndices, const NiColorA* a_landData1, const NiColorA* a_landData2,
            const float* a_eyeData);
    }
}

// Builds a rectangle in clip space from a position and a size in fractions of the screen, measured from its upper left
// corner. The Fallout 4 function is local to its file.
BSTriShape* CreateScreenQuadShape(float a_x, float a_y, float a_width, float a_height);  // compared: 0x11b37b0
