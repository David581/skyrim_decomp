// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 sibling decompilation through the included header).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root is computed in place, without the error path of the default floating point model
// 0x1bbef0 TESDataHandler_1bbef0::Function1bbef0
// CI hash: 0x1bbef0 ?Function1bbef0@TESDataHandler_1bbef0@@QEAA?AUHandle_1bbef0@@PEAVBoundObject_1bbef0@@AEBUNiPoint3@@1_NPEAVTESObjectREFR@@PEAX@Z
// Adapted bodies: none
#include "TESDataHandler_1bbef0.h"

// Places an object in the current cell or world space, at a distance that its size asks for.
Handle_1bbef0 TESDataHandler_1bbef0::Function1bbef0(BoundObject_1bbef0* a_object, const NiPoint3& a_position,
    const NiPoint3& a_direction, bool a_moveAway, TESObjectREFR* a_reference, void* a_unk8)
{
    AutoMemContext context(kFormContext);
    Handle_1bbef0  result;
    if (a_object) {
        NiPoint3 position = a_position;
        NiPoint3 angle = a_direction;
        if (a_moveAway) {
            float size = a_object->Function277a80();
            if (size <= 0.0f && a_object->Function1eb370()) {
                a_object->Clone3D(nullptr);
                a_object->UnClone3D(nullptr);
                size = a_object->Function277a80();
            }
            size = size * kSizeScale + kSizeOffset;
            if (size > 0.0f) {
                const float distance = Min(size, kMaxDistance);
                if (!a_reference) {
                    if (a_object->formType != BoundObject_1bbef0::kLight) {
                        const float length = angle.Length();
                        if (length > kMinVectorLength) {
                            const float scale = 1.0f / length;
                            angle.x *= scale;
                            angle.y *= scale;
                            angle.z *= scale;
                        } else {
                            angle.x = 0.0f;
                            angle.y = 0.0f;
                            angle.z = 0.0f;
                        }
                        position.x += angle.x * distance;
                        position.y += angle.y * distance;
                        position.z += angle.z * distance;
                    }
                    angle = g_zeroPoint331c458;
                }
                if (!g_tes32303b8->interiorCell) {
                    float height = 0.0f;
                    g_tes32303b8->Function1a53d0(position, height);
                    if (position.z < height) {
                        position.z = height;
                    }
                }
            }
        }
        TESWorldSpace* const worldSpace = g_tes32303b8->Function1a2610();
        TESObjectCELL* const cell = g_tes32303b8->interiorCell;
        result = Function1bc1c0(a_object, position, angle, cell, cell ? nullptr : worldSpace, nullptr, a_reference,
            a_unk8, false, true);
    }
    return result;
}
