// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_4_o2.cpp:941
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCullingProcess, RE::NiPlane, RE::NiFrustum, RE::NiFrustumPlanes, NiVisibleArray, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// useVirtualAppend, visibleSet, camera, frustum, planes, customCullPlanes, cameraRelatedUpdates, updateAccumulateFlag, ignorePreprocess, doCustomCullPlanes, normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, unk121: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kAllPlanes: GUESS(low)
// enablePlaneOptimization: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::GetRTTI, NiCullingProcess::GetAsNiNode, NiCullingProcess::GetAsNiSwitchNode, NiCullingProcess::GetAsBSFadeNode, NiCullingProcess::GetAsBSMultiBoundNode, NiCullingProcess::GetAsBSGeometry, NiCullingProcess::GetAsNiTriStrips, NiCullingProcess::GetAsBSTriShape, NiCullingProcess::GetAsBSSegmentedTriShape, NiCullingProcess::GetAsBSSubIndexTriShape, NiCullingProcess::GetAsBSDynamicTriShape, NiCullingProcess::GetAsNiGeometry, NiCullingProcess::GetAsNiTriBasedGeom, NiCullingProcess::GetAsNiTriShape, NiCullingProcess::GetAsNiParticles, NiCullingProcess::GetAsBSLines, NiCullingProcess::GetAsBhkNiCollisionObject, NiCullingProcess::GetAsBhkBlendCollisionObject, NiCullingProcess::GetAsBhkAttachmentCollisionObject, NiCullingProcess::GetAsBhkRigidBody, NiCullingProcess::GetAsBhkLimitedHingeConstraint, NiCullingProcess::Process1, NiCullingProcess::Process2, NiCullingProcess::AppendVirtual: CRASHLOGGER_PDB(59818@2026.10.24); the slot order of the recorded table, declared as in gamebryo/nimain/BSCullingProcess_152b740.h
// BSDynamicTriShape, BSFadeNode, BSGeometry, BSLines, BSMultiBoundNode, BSSegmentedTriShape, BSSubIndexTriShape, BSTriShape, NiAVObject, NiGeometry, NiNode, NiParticles, NiRTTI, NiSwitchNode, NiTriBasedGeom, NiTriShape, NiTriStrips, bhkAttachmentCollisionObject, bhkBlendCollisionObject, bhkLimitedHingeConstraint, bhkNiCollisionObject, bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// a_alphaGroupIndex, a_geometry: GUESS(low)
// NiCullingProcess::a_object, NiCullingProcess::a_camera, NiCullingProcess::a_scene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameters of Process1 and Process2 there
// NiCullingProcess::NiCullingProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiAVObject;
class NiCamera;
class NiGeometry;
class NiNode;
class NiParticles;
class NiRTTI;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class NiVisibleArray;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

class NiPlane
{
public:
    NiPlane();

    float normal[3];  // 00
    float constant;   // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

class NiFrustum
{
public:
    NiFrustum(float a_left, float a_right, float a_top, float a_bottom, float a_near, float a_far, bool a_ortho);

    float fLeft;          // 00
    float fRight;         // 04
    float fTop;           // 08
    float fBottom;        // 0C
    float fNear;  // 10
    float fFar;   // 14
    bool  bOrtho;         // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiFrustumPlanes
{
public:
    static constexpr std::uint32_t kAllPlanes = 0x3F;

    NiFrustumPlanes() : activePlanes(kAllPlanes), basePlaneStates(kAllPlanes) {}

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};

class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* a_visibleSet);  // compared: 0xf04740
    NiCullingProcess(NiVisibleArray* a_visibleSet, bool a_useVirtualAppend);  // compared: 0xf048b0

    virtual NiRTTI*                       GetRTTI();                          // 00
    virtual NiNode*                       GetAsNiNode();                      // 01
    virtual NiSwitchNode*                 GetAsNiSwitchNode();                // 02
    virtual BSFadeNode*                   GetAsBSFadeNode();                  // 03
    virtual BSMultiBoundNode*             GetAsBSMultiBoundNode();            // 04
    virtual BSGeometry*                   GetAsBSGeometry();                  // 05
    virtual NiTriStrips*                  GetAsNiTriStrips();                 // 06
    virtual BSTriShape*                   GetAsBSTriShape();                  // 07
    virtual BSSegmentedTriShape*          GetAsBSSegmentedTriShape();         // 08
    virtual BSSubIndexTriShape*           GetAsBSSubIndexTriShape();          // 09
    virtual BSDynamicTriShape*            GetAsBSDynamicTriShape();           // 0A
    virtual NiGeometry*                   GetAsNiGeometry();                  // 0B
    virtual NiTriBasedGeom*               GetAsNiTriBasedGeom();              // 0C
    virtual NiTriShape*                   GetAsNiTriShape();                  // 0D
    virtual NiParticles*                  GetAsNiParticles();                 // 0E
    virtual BSLines*                      GetAsBSLines();                     // 0F
    virtual bhkNiCollisionObject*         GetAsBhkNiCollisionObject();        // 10
    virtual bhkBlendCollisionObject*      GetAsBhkBlendCollisionObject();     // 11
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();  // 12
    virtual bhkRigidBody*                 GetAsBhkRigidBody();                // 13
    virtual bhkLimitedHingeConstraint*    GetAsBhkLimitedHingeConstraint();   // 14
    virtual ~NiCullingProcess();                                              // 15
    virtual void Process1(NiAVObject* a_object, std::int32_t a_alphaGroupIndex);                        // 16
    virtual void Process2(NiCamera* a_camera, NiAVObject* a_scene, NiVisibleArray* a_visibleSet);       // 17
    virtual void AppendVirtual(BSGeometry* a_geometry, std::int32_t a_alphaGroupIndex);                 // 18

    bool            useVirtualAppend;       // 008
    NiVisibleArray* visibleSet;             // 010
    NiCamera*       camera;                 // 018
    NiFrustum       frustum;                // 020
    NiFrustumPlanes planes;                 // 03C
    NiFrustumPlanes customCullPlanes;       // 0AC
    bool            cameraRelatedUpdates;   // 11C
    bool            updateAccumulateFlag;   // 11D
    bool            ignorePreprocess;       // 11E
    bool            doCustomCullPlanes;     // 11F
    bool            enablePlaneOptimization;  // 120
    bool            unk121;                 // 121
};
static_assert(offsetof(NiCullingProcess, customCullPlanes) == 0xAC, "customCullPlanes offset");
static_assert(offsetof(NiCullingProcess, unk121) == 0x121, "unk121 offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");
