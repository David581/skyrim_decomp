// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; the members follow merged unmapped/support/hkpConvexTransformShapeBase_b37890.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShapeBase_b37830: EXE_RTTI STANDIN; hkpConvexTransformShapeBase, under another name because the merged header declares it without this constructor
// hkpConvexTransformShapeBase_b37830::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ChildContainer_b37830: EXE_RTTI STANDIN; hkpSingleShapeContainer, whose merged headers have no constructor from a shape
// childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferencePolicy_b37830, kKeep, kAddReference, AddReference_aa26b0, shape, unk38, a_type, a_radius, a_child, a_policy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpSphereShape.h"

// Whether a holder takes a reference of its own to the object that it is given.
enum class ReferencePolicy_b37830 : std::int32_t
{
    kKeep = 0,
    kAddReference = 1
};

// Holds the one child shape of a transformed shape.
class ChildContainer_b37830
{
public:
    ChildContainer_b37830(const hkpShape* a_child, ReferencePolicy_b37830 a_policy) :
        shape(a_child)
    {
        if (a_policy == ReferencePolicy_b37830::kAddReference) {
            AddReference_aa26b0(a_child);
        }
    }
    virtual ~ChildContainer_b37830();

    static void AddReference_aa26b0(const hkReferencedObject* a_object);  // hkReferencedObject::AddReference, callee at 0xaa26b0

    const hkpShape* shape;  // 08
};
static_assert(sizeof(ChildContainer_b37830) == 0x10, "ChildContainer_b37830 size");

class hkpConvexTransformShapeBase_b37830 : public hkpConvexShape
{
public:
    hkpConvexTransformShapeBase_b37830(std::uint32_t a_type, float a_radius, const hkpConvexShape* a_child, ReferencePolicy_b37830 a_policy);  // compared: 0xb37830
    ~hkpConvexTransformShapeBase_b37830() override;

    ChildContainer_b37830 childShape;  // 28
    std::uint64_t         unk38;       // 38
};
static_assert(offsetof(hkpConvexTransformShapeBase_b37830, childShape) == 0x28, "child shape offset");
static_assert(sizeof(hkpConvexTransformShapeBase_b37830) == 0x40, "hkpConvexTransformShapeBase_b37830 size");
