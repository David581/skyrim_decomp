// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCullingProcess, BSCullingProcess, GetRTTI, GetAsNiNode, GetAsNiSwitchNode, GetAsBSFadeNode, GetAsBSMultiBoundNode, GetAsBSGeometry, GetAsNiTriStrips, GetAsBSTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAsBSSegmentedTriShape, GetAsBSSubIndexTriShape, GetAsBSDynamicTriShape, GetAsNiGeometry, GetAsNiTriBasedGeom, GetAsNiTriShape, GetAsNiParticles, GetAsBSLines: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAsBhkNiCollisionObject, GetAsBhkBlendCollisionObject, GetAsBhkAttachmentCollisionObject, GetAsBhkRigidBody, GetAsBhkLimitedHingeConstraint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Process1, Process2, AppendVirtual, AppendNonAccum, TestBaseVisibility1, TestBaseVisibility3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound, BSMultiBound, BSOcclusionPlane, NiAVObject, NiCamera, NiVisibleArray, BSGeometry, NiRTTI, NiNode, NiSwitchNode, BSFadeNode, BSMultiBoundNode, NiTriStrips, BSTriShape, BSSegmentedTriShape, BSSubIndexTriShape, BSDynamicTriShape, NiGeometry, NiTriBasedGeom, NiTriShape, NiParticles, BSLines: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject, bhkBlendCollisionObject, bhkAttachmentCollisionObject, bhkRigidBody, bhkLimitedHingeConstraint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParabolicCullingProcess, TestBaseVisibility2, BSOcclusionShape, translation, rotation, visibilityState, updateFacesOrVertices, size, center, radius: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint2, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSOcclusionPlane::unknown00, BSOcclusionPlane::pad45: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBound;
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

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiBound
{
public:
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// Only the members this unit reads; the plane's frustum planes and corners follow its size.
class BSOcclusionPlane
{
public:
    std::uint8_t  unknown00[0x10];        // 00
    NiPoint3      translation;            // 10
    float         rotation[3][3];         // 1C
    std::uint32_t visibilityState;        // 40
    bool          updateFacesOrVertices;  // 44
    std::uint8_t  pad45[3];               // 45
    NiPoint2      size;                   // 48
};
static_assert(offsetof(BSOcclusionPlane, size) == 0x48, "BSOcclusionPlane::size offset");

class NiCullingProcess
{
public:
    virtual const NiRTTI*                 GetRTTI() const;                                                        // 00
    virtual NiNode*                       GetAsNiNode();                                                          // 01
    virtual NiSwitchNode*                 GetAsNiSwitchNode();                                                    // 02
    virtual BSFadeNode*                   GetAsBSFadeNode();                                                      // 03
    virtual BSMultiBoundNode*             GetAsBSMultiBoundNode();                                                // 04
    virtual BSGeometry*                   GetAsBSGeometry();                                                      // 05
    virtual NiTriStrips*                  GetAsNiTriStrips();                                                     // 06
    virtual BSTriShape*                   GetAsBSTriShape();                                                      // 07
    virtual BSSegmentedTriShape*          GetAsBSSegmentedTriShape();                                             // 08
    virtual BSSubIndexTriShape*           GetAsBSSubIndexTriShape();                                              // 09
    virtual BSDynamicTriShape*            GetAsBSDynamicTriShape();                                               // 0A
    virtual NiGeometry*                   GetAsNiGeometry();                                                      // 0B
    virtual NiTriBasedGeom*               GetAsNiTriBasedGeom();                                                  // 0C
    virtual NiTriShape*                   GetAsNiTriShape();                                                      // 0D
    virtual NiParticles*                  GetAsNiParticles();                                                     // 0E
    virtual BSLines*                      GetAsBSLines();                                                         // 0F
    virtual bhkNiCollisionObject*         GetAsBhkNiCollisionObject();                                            // 10
    virtual bhkBlendCollisionObject*      GetAsBhkBlendCollisionObject();                                         // 11
    virtual bhkAttachmentCollisionObject* GetAsBhkAttachmentCollisionObject();                                    // 12
    virtual bhkRigidBody*                 GetAsBhkRigidBody();                                                    // 13
    virtual bhkLimitedHingeConstraint*    GetAsBhkLimitedHingeConstraint();                                       // 14
    virtual ~NiCullingProcess();                                                                                  // 15
    virtual void                          Process1(NiAVObject* a_object, std::uint32_t a_arg2);                   // 16
    virtual void                          Process2(const NiCamera* a_camera, NiAVObject* a_scene, NiVisibleArray* a_visibleSet);  // 17
    virtual void                          AppendVirtual(BSGeometry& a_visible, std::uint32_t a_arg2);             // 18
};

class BSCullingProcess : public NiCullingProcess
{
public:
    virtual void AppendNonAccum(NiAVObject& a_object);              // 19
    virtual bool TestBaseVisibility1(BSMultiBound& a_bound);        // 1A
    virtual bool TestBaseVisibility2(BSOcclusionPlane& a_bound);    // 1B
    virtual bool TestBaseVisibility3(const NiBound& a_bound) const; // 1C
};

class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    // Tests the plane through the sphere around its centre whose radius is the larger half-extent.
    bool TestBaseVisibility2(BSOcclusionPlane& a_plane) override;  // 1B, the plane is tested through its bounding sphere
};
