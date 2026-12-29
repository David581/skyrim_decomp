// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members and slots follow the pinned image listing.
// Adapted bodies: BSSceneGraph::SetViewDistanceBasedOnFrameRate from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_e_f2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_e_f2.cpp:354
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSceneGraph, camera, visArray, menuSceneGraph, cameraFOV, NiVisibleArray: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFarDistance, GetNearDistance, SetViewDistanceBasedOnFrameRate: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bAutoViewDistance, iAutoViewLowFrameRate, iAutoViewHiFrameRate, iAutoViewMinDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include "gamebryo/nimain/NiCamera_eefae0.h"
#include "gamebryo/nimain/NiNode_ee24d0.h"

struct NiVisibleArray;

// The values of four settings.
extern bool         bAutoViewDistance;
extern std::int32_t iAutoViewLowFrameRate;
extern std::int32_t iAutoViewHiFrameRate;
extern std::int32_t iAutoViewMinDistance;

class BSSceneGraph : public NiNode
{
public:
    virtual float GetFarDistance();                                   // 3E
    virtual float GetNearDistance();                                  // 3F
    virtual void  SetViewDistanceBasedOnFrameRate(float a_frameTime);  // 40, compared: 0xff4bc0

    NiCamera*       camera;          // 128
    NiVisibleArray* visArray;        // 130
    bool            menuSceneGraph;  // 138
    float           cameraFOV;       // 13C
};
static_assert(offsetof(BSSceneGraph, camera) == 0x128, "BSSceneGraph::camera offset");
static_assert(sizeof(BSSceneGraph) == 0x140, "BSSceneGraph size");
