// Source exposure: mixed (community declarations through the included headers; merged table-walk unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the visitor and the loop follow Function297790 (reconstruction/unmapped/support/FreeFunction_297790.h and .cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ForEachResult_297790, Point3_297790, Ref_297790, RefPtr_297790, HandleTable_297790: from FreeFunction_297790.h, labelled there
// Function297570, Visitor_297570, Visit, Sphere_297570, IsWithin, IsSamePoint_297570, origin00, radius08, first00, second10, callback20, userData28, a_handle, a_ref, a_radius, a_point, a_other, firstRadius, secondRadius, a_table, a_visitor, result, ref, it, last: GUESS(low) STANDIN; the layout agrees with the record that the merged unit FreeFunction_296e70.h builds for this function
// Adapted bodies: Visitor_297570::Visit, from Visitor_297790::Visit (reconstruction/unmapped/support/FreeFunction_297790.h, MIT)
#pragma once

#include "FreeFunction_297790.h"

// A sphere to look in; the largest float as the radius stands for no limit.
struct Sphere_297570
{
    // Whether the reference is closer to the origin than a radius.
    bool IsWithin(const Ref_297790* a_ref, float a_radius) const
    {
        return (a_ref->position - *origin00).SqrLength() < a_radius * a_radius;
    }

    const Point3_297790* origin00;  // 00
    float                radius08;  // 08
};
static_assert(sizeof(Sphere_297570) == 0x10, "Sphere_297570 size");

// Whether both points have the same coordinates.
inline bool IsSamePoint_297570(const Point3_297790& a_point, const Point3_297790& a_other)
{
    return a_point.x == a_other.x && a_point.y == a_other.y && a_point.z == a_other.z;
}

// Looks for a reference that lies in two spheres and that a callback accepts.
struct Visitor_297570
{
    // Stops at the first reference that is in both spheres and that the callback, if there is one, accepts. The second
    // distance is not measured when both spheres are the same.
    ForEachResult_297790 Visit(BSPointerHandle<Ref_297790> a_handle) const
    {
        ForEachResult_297790 result = ForEachResult_297790::kContinue;
        RefPtr_297790        ref(a_handle);
        if (ref) {
            const float firstRadius = first00.radius08;
            if (firstRadius == FLT_MAX || first00.IsWithin(ref.get(), firstRadius)) {
                const float secondRadius = second10.radius08;
                if (secondRadius == FLT_MAX ||
                    (firstRadius == secondRadius && IsSamePoint_297570(*first00.origin00, *second10.origin00)) ||
                    second10.IsWithin(ref.get(), secondRadius)) {
                    if (!callback20 || callback20(ref.get(), userData28)) {
                        result = ForEachResult_297790::kStop;
                    }
                }
            }
        }
        return result;
    }

    Sphere_297570 first00;                   // 00
    Sphere_297570 second10;                  // 10
    bool (*callback20)(Ref_297790*, void*);  // 20
    void* userData28;                        // 28
};
static_assert(offsetof(Visitor_297570, second10) == 0x10, "Visitor_297570::second10 offset");
static_assert(offsetof(Visitor_297570, callback20) == 0x20, "Visitor_297570::callback20 offset");
static_assert(sizeof(Visitor_297570) == 0x30, "Visitor_297570 size");

ForEachResult_297790 Function297570(const HandleTable_297790* a_table, const Visitor_297570* a_visitor);  // compared: 0x297570
