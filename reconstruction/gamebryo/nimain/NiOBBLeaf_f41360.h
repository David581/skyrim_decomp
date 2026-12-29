// Source exposure: mixed (the pinned image listing; sibling decompilation code, names and declarations; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiOBBNode_f3f2d0.h, gamebryo/nimain/NiOBBNode_f3ec60.h and gamebryo/nimain/NiOBBox_f4e330.h, labelled there).
// Code origin: adapted from the sibling bodies named below, fitted to the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niobbleaf.cpp:624
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_7_o2.cpp:79
// Adapted bodies: NiOBBLeaf::FindCollisions, NiOBBLeaf::FaceFaceCollision; NiOBBNode::HasChildren, as in the merged NiOBBNode_f3f2d0.h
// SPDX-License-Identifier: CC0-1.0
// m_apkWorldVertex: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// FaceFaceCollision, CollisionCallback, FindIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiOBBLeaf, NiOBBNode: EXE_RTTI STANDIN
// TestCollision, FindCollisions, FindIntersections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasChildren, m_box, m_pLeft, m_pRight, m_uiChangeStamp: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsLeaf, UpdateBox, Functionf40680: GUESS(low)
// Intersect_f41360, root0, root1, object0, object1, time, point, normal0, normal1, triangle0, triangle1: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the zero point, named as in the merged units that use it
#pragma once

// NiAVObject, m_kWorld: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
// NiOBBox, ComputeNormal, TestIntersection, NiOBBRoot: from gamebryo/nimain/NiOBBox_f4e330.h, labelled there
#include <cstddef>
#include <cstdint>

#include "NiAVObject_f23b90.h"
#include "NiOBBox_f4e330.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// An inner node of a tree of oriented boxes, as in the merged NiOBBNode_f3f2d0.h, with the depths signed as the sibling has
// them. That header cannot be included here, because it holds another view of the leaf.
class NiOBBNode
{
public:
    virtual ~NiOBBNode();         // 00
    virtual bool IsLeaf() const;  // 01, false here
    virtual bool TestCollision(NiOBBNode* a_other, NiAVObject* a_object0, NiAVObject* a_object1, std::int32_t a_depth0,
        std::int32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1);  // 02
    virtual int FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root0, NiOBBRoot* a_root1, NiAVObject* a_object0,
        NiAVObject* a_object1, std::int32_t a_depth0, std::int32_t a_depth1, std::int32_t a_stamp0,
        std::int32_t a_stamp1, bool& a_collision);  // 03
    virtual int FindIntersections(const NiPoint3& a_origin, const NiPoint3& a_direction, void* a_pick, bool& a_collision,
        NiAVObject* a_object, std::int32_t a_stamp);  // 04

    bool HasChildren() const { return m_pLeft || m_pRight; }

    // Moves the box along with the object, once per change of the object's transform.
    void UpdateBox(const NiAVObject* a_object, std::int32_t a_stamp)
    {
        if (a_stamp != m_uiChangeStamp)
        {
            m_box.Transform(a_object->m_kWorld);
            m_uiChangeStamp = a_stamp;
        }
    }

    NiOBBox      m_box;            // 08
    NiOBBNode*   m_pLeft;          // 88
    NiOBBNode*   m_pRight;         // 90
    std::int32_t m_uiChangeStamp;  // 98
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");

// The shared test for a pair that ends the descent.
int Functionf40680(NiOBBNode* a_node, NiOBBNode* a_other, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object,
    NiAVObject* a_otherObject, bool& a_collision);  // callee at 0xf40680

// What one contact between two leaves reports.
struct Intersect_f41360
{
    Intersect_f41360()
        : time(0.0f), point(g_zeroPoint331c458), normal0(g_zeroPoint331c458), normal1(g_zeroPoint331c458),
          triangle0(nullptr), triangle1(nullptr)
    {
    }

    NiOBBRoot*       root0;      // 00
    NiOBBRoot*       root1;      // 08
    NiAVObject*      object0;    // 10
    NiAVObject*      object1;    // 18
    float            time;       // 20
    NiPoint3         point;      // 24
    NiPoint3         normal0;    // 30
    NiPoint3         normal1;    // 3C
    const NiPoint3** triangle0;  // 48
    const NiPoint3** triangle1;  // 50
};

// A leaf of a tree of oriented boxes: it holds one triangle.
// Partial view: the merged NiOBBLeaf declares no override of slot 3. The slot is confirmed by the class table in the image.
class NiOBBLeaf : public NiOBBNode
{
public:
    int FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object,
        NiAVObject* a_otherObject, std::int32_t a_depth, std::int32_t a_otherDepth, std::int32_t a_stamp,
        std::int32_t a_otherStamp, bool& a_collision) override;  // compared: 0xf41360

    // Reports the contact of this leaf's triangle with the other leaf's, when the two meet.
    int FaceFaceCollision(NiOBBLeaf* a_leaf, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object,
        NiAVObject* a_otherObject, bool& a_collision)
    {
        Intersect_f41360 intersect;
        intersect.root0 = a_root;
        intersect.root1 = a_otherRoot;
        intersect.object0 = a_object;
        intersect.object1 = a_otherObject;
        if (FindIntersection(this, a_leaf, intersect.time, intersect.point)) {
            a_collision = true;
            intersect.triangle0 = m_apkWorldVertex;
            intersect.triangle1 = a_leaf->m_apkWorldVertex;
            m_box.ComputeNormal(intersect.point, intersect.normal0);
            a_leaf->m_box.ComputeNormal(intersect.point, intersect.normal1);
            return CollisionCallback(intersect);
        }
        return 0;
    }

    int CollisionCallback(Intersect_f41360& a_intersect);  // callee at 0xf40580

    static int FindIntersection(NiOBBLeaf* a_leaf, NiOBBLeaf* a_otherLeaf, float& a_time,
        NiPoint3& a_point);  // callee at 0xf42980

    const NiPoint3* m_apkWorldVertex[3];  // A0
};
static_assert(offsetof(NiOBBLeaf, m_apkWorldVertex) == 0xA0, "vertex offset");
