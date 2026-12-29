// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names)
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_e_f4.cpp:225
// Adapted bodies: NiRect::NiRect (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRect.h:14); BSSceneGraph::FirstChild and BSSceneGraph::SetCameraScene, after the merged gamebryo/nimain/BSSceneGraph_ff4af0.h and BSSceneGraph_ff4af0.cpp
// BSSceneGraph, NiCamera: EXE_RTTI
// BSSceneGraph::BSSceneGraph, BSSceneGraph::SetCameraScene, NiVisibleArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_sceneGraphName, a_menuSceneGraph, a_camera: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); apSceneGraphName, abMenuSceneGraph and apCamera there
// BSSceneGraph::camera, visArray, menuSceneGraph, cameraFOV: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, worldToCam, viewFrustum, minNearPlaneDist, maxFarNearRatio, port, lodAdjust: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFarDistance, GetNearDistance, SetViewDistanceBasedOnFrameRate, a_frameRate, NiRect, left, right, top, bottom, a_left, a_right, a_top, a_bottom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// g_noLODFarDistanceMin20cf968, g_noLODFarDistanceMax20cf980, g_noLODFarDistancePct20cf998, kMenuFarDistance: GUESS(low) STANDIN; the names gamebryo/nimain/SceneGraph_665740.h uses
// g_nearDistance20cf9b0: GUESS(low) STANDIN; what the cited sibling says about the setting
// BSSceneGraph::FirstChild, updateData, a_buffer, a_size, a_format, g_rootNodeName1a70a80, g_rootCameraNodeName1a70a90, g_rootCameraName1a70aa8: GUESS(low)
// NiNode, NiAVObject, NiMatrix3, NiPointer, NiUpdateData, BSFixedString: from gamebryo/nimain/NiNode_ee1330.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class NiVisibleArray;

extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The names of the three objects that a scene graph makes; each one starts with the name of the graph.
extern const char g_rootNodeName1a70a80[];        // data at 0x1a70a80, the format of the name of the root node
extern const char g_rootCameraNodeName1a70a90[];  // data at 0x1a70a90, that of the node above the camera
extern const char g_rootCameraName1a70aa8[];      // data at 0x1a70aa8, that of the camera

// The values of four display settings: how far a camera sees at least and at most without distant land, where
// between the two it stands, and the distance of its near plane.
extern float g_noLODFarDistanceMin20cf968;  // data at 0x20cf968
extern float g_noLODFarDistanceMax20cf980;  // data at 0x20cf980
extern float g_noLODFarDistancePct20cf998;  // data at 0x20cf998
extern float g_nearDistance20cf9b0;         // data at 0x20cf9b0

// The six planes that a camera sees between.
struct NiFrustum
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

// Four edges of a rectangle.
template <class T>
struct NiRect
{
    NiRect(T a_left, T a_right, T a_top, T a_bottom) :
        left(a_left),
        right(a_right),
        top(a_top),
        bottom(a_bottom)
    {}

    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");

// An object of the scene that others are seen from.
class NiCamera : public NiAVObject
{
public:
    NiCamera();  // callee at 0xeef9a0

    float         worldToCam[4][4];  // 110
    NiFrustum     viewFrustum;       // 150
    float         minNearPlaneDist;  // 16C
    float         maxFarNearRatio;   // 170
    NiRect<float> port;              // 174
    float         lodAdjust;         // 184
};
static_assert(offsetof(NiCamera, port) == 0x174, "NiCamera::port offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

// The root node of a scene, with the camera that shows the scene.
class BSSceneGraph : public NiNode
{
public:
    // The far distance in a menu.
    static constexpr float kMenuFarDistance = 20480.0f;

    BSSceneGraph(const char* a_sceneGraphName, bool a_menuSceneGraph, NiCamera* a_camera);
    ~BSSceneGraph() override;                                         // 00
    const NiRTTI* GetRTTI() const override;                           // 02
    virtual float GetFarDistance();                                   // 3E
    virtual float GetNearDistance();                                  // 3F
    virtual void SetViewDistanceBasedOnFrameRate(float a_frameRate);  // 40

    // Gives the first child, or null when there is none.
    NiAVObject* FirstChild() const { return children.GetSize() == 0 ? nullptr : children.GetAt(0).get(); }

    // Puts the camera below the first child when it hangs elsewhere, and updates it there.
    // The game's own copy is compared in gamebryo/nimain/BSSceneGraph_ff4af0, as Functionff4af0.
    void SetCameraScene()
    {
        if (camera->parent != FirstChild()) {
            static_cast<NiNode*>(FirstChild())->AttachChild(camera, true);
            NiUpdateData updateData;
            updateData.time = 0.0f;
            updateData.flags = 0;
            camera->UpdateObjectUpwards(updateData);
        }
    }

    NiPointer<NiCamera> camera;          // 128
    NiVisibleArray*     visArray;        // 130
    bool                menuSceneGraph;  // 138
    float               cameraFOV;       // 13C
};
static_assert(offsetof(BSSceneGraph, camera) == 0x128, "BSSceneGraph::camera offset");
static_assert(offsetof(BSSceneGraph, menuSceneGraph) == 0x138, "BSSceneGraph::menuSceneGraph offset");
static_assert(sizeof(BSSceneGraph) == 0x140, "BSSceneGraph size");
