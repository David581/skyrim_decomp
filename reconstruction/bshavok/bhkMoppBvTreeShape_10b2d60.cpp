// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, 2013 map names and names from a sibling symbol file through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkConvexVerticesShape::Unk_2E (bshavok/bhkConvexVerticesShape_10ae460.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// GetScaledInfo, WeldMesh, a_scale, a_shape, builtCode, scaledInfo, scaledCode, wrapper, mesh: GUESS(low)
// 0x10b2d60 bhkMoppBvTreeShape::Unk_2E
// CI hash: 0x10b2d60 ?Unk_2E@bhkMoppBvTreeShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkMoppBvTreeShape_10b2d60.h"

namespace
{
    // The place and the scale of a tree when the tree is scaled.
    inline hkpMoppCode::CodeInfo GetScaledInfo(const hkpMoppCode& a_code, float a_scale)
    {
        hkpMoppCode::CodeInfo info;
        info.offset = _mm_mul_ps(a_code.info.offset, _mm_setr_ps(a_scale, a_scale, a_scale, 1.0f / a_scale));  // Havok vectors are four-float SSE values
        return info;
    }

    // A packed mesh without welding gets it now, and gives back what it does not need any more.
    inline void WeldMesh(hkpShapeCollection* a_child, const hkpMoppBvTreeShape* a_shape)
    {
        if (a_child && a_child->type == kCompressedMesh) {
            hkpCompressedMeshShape* mesh = static_cast<hkpCompressedMeshShape*>(a_child);
            if (mesh->weldingType == kWeldingNotDone) {
                mesh->ComputeWelding(a_shape, 0, true, false);
                bhkCompressedMeshShape* wrapper = reinterpret_cast<bhkCompressedMeshShape*>(mesh->userData);
                if (wrapper->data) {
                    wrapper->data->weldingType = 0;
                }
                wrapper->Function10a9c00();
            }
        }
    }
}

// Builds the Havok shape from the wrapper's settings, with a tree scaled as they say.
void bhkMoppBvTreeShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kMoppMemoryContext);

    bhkMoppBvTreeShapeCinfo* info = static_cast<bhkMoppBvTreeShapeCinfo*>(a_cinfo);
    const hkpMoppCode*       builtCode = nullptr;
    if (!info->code) {
        Owner10ec5f0 settings;
        builtCode = BuildCode_10ec6c0(info->childShape, settings, nullptr);
    }
    const hkpMoppCode*          code = info->code ? info->code : builtCode;
    const hkpMoppCode::CodeInfo scaledInfo = GetScaledInfo(*code, info->scale);
    const hkpMoppCode*          scaledCode = new hkpMoppCode(scaledInfo, code->data._data, code->data._size, code->buildType);
    hkScaledMoppBvTreeShape*    shape = new hkScaledMoppBvTreeShape(info->childShape, scaledCode, code);
    WeldMesh(info->childShape, shape);
    scaledCode->removeReference();
    if (builtCode) {
        builtCode->removeReference();
    }
    AttachHavokObject(*this, shape);
    Unk_31(info);
}
