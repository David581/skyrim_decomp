// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names)
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_e_f4.cpp:225
// BSSceneGraph::BSSceneGraph, message: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_sceneGraphName, a_menuSceneGraph, a_camera, cameraNode, rotate, farDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); apSceneGraphName, abMenuSceneGraph, apCamera, pCameraNode, kRotate and fFar there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff46b0 BSSceneGraph::BSSceneGraph
// Adapted bodies: BSSceneGraph::BSSceneGraph (the Sibling source line above)
#include "BSSceneGraph_ff46b0.h"

// Names the root, puts a camera node below it, and hangs the given camera, or a new one, below that node.
BSSceneGraph::BSSceneGraph(const char* a_sceneGraphName, bool a_menuSceneGraph, NiCamera* a_camera) :
    NiNode(0),
    menuSceneGraph(a_menuSceneGraph)
{
    visArray = nullptr;

    char message[512];
    sprintf_s(message, sizeof(message), g_rootNodeName1a70a80, a_sceneGraphName);
    SetName(BSFixedString(message));

    NiNode* cameraNode = new NiNode(0);
    sprintf_s(message, sizeof(message), g_rootCameraNodeName1a70a90, a_sceneGraphName);
    cameraNode->SetName(BSFixedString(message));
    AttachChild(cameraNode, true);

    if (a_camera) {
        camera = a_camera;
    } else {
        camera = new NiCamera();
        sprintf_s(message, sizeof(message), g_rootCameraName1a70aa8, a_sceneGraphName);
        camera->SetName(BSFixedString(message));

        // The whole of the screen.
        camera->port = NiRect<float>(0.0f, 1.0f, 1.0f, 0.0f);

        // guess: turns the axes of a camera into those of the world.
        NiMatrix3 rotate;
        rotate.entry[0][0] = 0.0f;
        rotate.entry[0][1] = 0.0f;
        rotate.entry[0][2] = 1.0f;
        rotate.entry[1][0] = 1.0f;
        rotate.entry[1][1] = 0.0f;
        rotate.entry[1][2] = 0.0f;
        rotate.entry[2][0] = 0.0f;
        rotate.entry[2][1] = 1.0f;
        rotate.entry[2][2] = 0.0f;
        camera->local.rotate = rotate;

        camera->minNearPlaneDist = 1.0f;
        float farDistance;
        if (menuSceneGraph) {
            farDistance = kMenuFarDistance;
        } else {
            farDistance = (g_noLODFarDistanceMax20cf980 - g_noLODFarDistanceMin20cf968) * g_noLODFarDistancePct20cf998 + g_noLODFarDistanceMin20cf968;
        }
        camera->maxFarNearRatio = farDistance / g_nearDistance20cf9b0;
    }

    SetCameraScene();
    SetAlwaysDraw();
    SetFixedBound(true);
}
