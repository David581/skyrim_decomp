// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; FO4 symbol files; the FNV, Fallout 3 and Fallout 4 siblings).
// Code origin: original reconstruction from the pinned image listing except for the column accessor identified below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiMatrix3::GetCol follows the Fallout 3 accessor below with an unsigned column index. The origin check also reports NiPoint3::operator-= (src/RE/N/NiPoint3.cpp:66), NiPoint3::operator+ (src/RE/N/NiPoint3.cpp:28), NiPoint3::operator- (src/RE/N/NiPoint3.cpp:33), NiPoint3::operator- (src/RE/N/NiPoint3.cpp:53) of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as similar to the vector helpers here; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:105408 (NiMatrix3::GetCol, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:110 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_a_f2.cpp:163 resembles NiPlane::WhichSide (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiMatrix3, NiTransform, NiFrustum, NiPlane, NiFrustumPlanes, NiCamera, NiRefObject, NiObject, BSMultiBoundShape, entry, rotate, translate, scale, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, normal, constant, cullingPlanes, activePlanes, basePlaneStates, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// GetRTTI, AsNode to AsNiControllerManager, GetType, GetLength, Unk_27 to Unk_2B, GetWithinPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions in slot order
// BSOcclusionBox, BSOcclusionShape, IsPotentiallyVisible, UpdateCorners, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, unused194, boundShape, NiCamera::viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMatrix3::GetCol: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiPlane::WhichSide, NiFrustumPlanes::IsPlaneActivePreShifted: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// PointSide, kNoSide, kPositiveSide, kNegativeSide: GUESS(low); named for the sign of the plane distance
// Negate, unk<offset>, and parameter names: GUESS(low); descriptive stand-ins
#ifndef GAMEBRYO_NIMAIN_BSOCCLUSIONBOX_FE6D90_H
#define GAMEBRYO_NIMAIN_BSOCCLUSIONBOX_FE6D90_H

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
class NiCloningProcess;
class NiControllerManager;
class NiGeometry;
class NiNode;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;

// A point or a direction.
struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copy the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Subtract a displacement in place.
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    // Add the corresponding coordinates.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtract the corresponding coordinates.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Write the opposite vector into the supplied point.
    NiPoint3& Negate(NiPoint3& a_result) const
    {
        a_result.x = -x;
        a_result.y = -y;
        a_result.z = -z;
        return a_result;
    }

    // Return the opposite vector.
    NiPoint3 operator-() const
    {
        NiPoint3 result;
        return Negate(result);
    }

    // Scale all three coordinates.
    NiPoint3 operator*(float a_scale) const
    {
        NiPoint3 result;
        result.x = x * a_scale;
        result.y = y * a_scale;
        result.z = z * a_scale;
        return result;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    // Camera rotation columns give the forward, up and right axes.
    NiPoint3 GetCol(std::uint32_t a_column) const
    {
        return NiPoint3(entry[0][a_column], entry[1][a_column], entry[2][a_column]);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Turns a point back by a rotation: the row vector times the matrix.
inline NiPoint3 operator*(const NiPoint3& a_point, const NiMatrix3& a_matrix)
{
    const float y = a_point.y;
    return NiPoint3(
        a_point.x * a_matrix.entry[0][0] + y * a_matrix.entry[1][0] + a_point.z * a_matrix.entry[2][0],
        a_point.x * a_matrix.entry[0][1] + y * a_matrix.entry[1][1] + a_point.z * a_matrix.entry[2][1],
        a_point.x * a_matrix.entry[0][2] + y * a_matrix.entry[1][2] + a_point.z * a_matrix.entry[2][2]);
}

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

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

struct NiPlane
{
    enum PointSide
    {
        kNoSide = 0,
        kPositiveSide = 1,
        kNegativeSide = 2
    };

    // Classify the point by its signed distance from this plane.
    PointSide WhichSide(const NiPoint3& a_point) const
    {
        const float distance = normal.x * a_point.x + normal.y * a_point.y + normal.z * a_point.z - constant;
        if (distance < 0.0f) {
            return kNegativeSide;
        }
        if (distance > 0.0f) {
            return kPositiveSide;
        }
        return kNoSide;
    }

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    // Takes the bit of the plane, not its index.
    bool IsPlaneActivePreShifted(std::uint32_t a_mask) const { return (activePlanes & a_mask) != 0; }

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;                                                          // 00
    virtual const NiRTTI*                 GetRTTI() const;                         // 02
    virtual NiNode*                       AsNode();                                // 03
    virtual NiSwitchNode*                 AsSwitchNode();                          // 04
    virtual BSFadeNode*                   AsFadeNode();                            // 05
    virtual BSMultiBoundNode*             AsMultiBoundNode();                      // 06
    virtual BSGeometry*                   AsGeometry();                            // 07
    virtual NiTriStrips*                  AsTriStrips();                           // 08
    virtual BSTriShape*                   AsTriShape();                            // 09
    virtual BSSegmentedTriShape*          AsSegmentedTriShape();                   // 0A
    virtual BSSubIndexTriShape*           AsSubIndexTriShape();                    // 0B
    virtual BSDynamicTriShape*            AsDynamicTriShape();                     // 0C
    virtual NiGeometry*                   AsNiGeometry();                          // 0D
    virtual NiTriBasedGeom*               AsNiTriBasedGeom();                      // 0E
    virtual NiTriShape*                   AsNiTriShape();                          // 0F
    virtual NiParticles*                  AsParticlesGeom();                       // 10
    virtual BSLines*                      AsLinesGeom();                           // 11
    virtual bhkNiCollisionObject*         AsBhkNiCollisionObject();                // 12
    virtual bhkBlendCollisionObject*      AsBhkBlendCollisionObject();             // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();        // 14
    virtual bhkRigidBody*                 AsBhkRigidBody();                        // 15
    virtual bhkLimitedHingeConstraint*    AsBhkLimitedHingeConstraint();           // 16
    virtual NiObject*                     CreateClone(NiCloningProcess& a_cloning);   // 17
    virtual void                          LoadBinary(NiStream& a_stream);          // 18
    virtual void                          LinkObject(NiStream& a_stream);          // 19
    virtual bool                          RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void                          SaveBinary(NiStream& a_stream);          // 1B
    virtual bool                          IsEqual(NiObject* a_object);             // 1C
    virtual void                          ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void                          PostLinkObject(NiStream& a_stream);      // 1E
    virtual bool                          StreamCanSkip();                         // 1F
    virtual const NiRTTI*                 GetStreamableRTTI() const;               // 20
    virtual std::uint32_t                 GetBlockAllocationSize() const;          // 21
    virtual NiObjectGroup*                GetGroup() const;                        // 22
    virtual void                          SetGroup(NiObjectGroup* a_group);        // 23
    virtual NiControllerManager*          AsNiControllerManager();                 // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// A partial view: the volume that bounds an occluder.
class BSMultiBoundShape : public NiObject
{
public:
    ~BSMultiBoundShape() override;                       // 00
    virtual std::uint32_t GetType() const = 0;           // 25
    virtual float         GetLength() = 0;               // 26
    virtual void          Unk_27() = 0;                  // 27
    virtual void          Unk_28() = 0;                  // 28
    virtual void          Unk_29() = 0;                  // 29
    virtual void          Unk_2A() = 0;                  // 2A
    virtual void          Unk_2B() = 0;                  // 2B
    virtual bool          GetWithinPoint(const NiPoint3& a_pos) const;  // 2C
};

// A partial view: only the placement and the view volume are declared.
class NiCamera
{
public:
    std::uint8_t unk000[0x7C];   // 000
    NiTransform  world;          // 07C
    std::uint8_t unk0B0[0xA0];   // 0B0
    NiFrustum    viewFrustum;    // 150
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera world offset");
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera viewFrustum offset");

// A shape that hides what lies behind it.
class BSOcclusionShape : public NiObject
{
public:
    ~BSOcclusionShape() override;

    NiPoint3      translation;            // 10
    NiMatrix3     rotation;               // 1C
    std::uint32_t visibilityState;        // 40
    bool          updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

// A partial view: an occluding box; the members after the bound shape are left out.
class BSOcclusionBox : public BSOcclusionShape
{
public:
    void UpdateCorners();  // callee at 0xfe6020
    bool IsPotentiallyVisible(const NiCamera& a_camera, const NiFrustumPlanes& a_planes);  // compared: 0xfe6d90

    NiPoint3           size;              // 048
    NiFrustumPlanes    frustumPlanes[2];  // 054
    NiPoint3           corners[8];        // 134
    float              unused194;         // 194
    BSMultiBoundShape* boundShape;        // 198
};
static_assert(offsetof(BSOcclusionBox, size) == 0x48, "BSOcclusionBox size offset");
static_assert(offsetof(BSOcclusionBox, corners) == 0x134, "BSOcclusionBox corners offset");
static_assert(offsetof(BSOcclusionBox, boundShape) == 0x198, "BSOcclusionBox boundShape offset");

#endif
