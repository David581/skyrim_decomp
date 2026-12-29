// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling body named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420d0000_0_gs.cpp:302
// 0xcf8170 ObjectInterface_cf8170::SetMatrix3D
// Adapted bodies: SetMatrix3D from the sibling source (CC0-1.0); this image takes a matrix of four rows, does not convert the translation to twips, and and sets the matrix with SetDisplayMatrix3D.
#include "ObjectInterface_cf8170.h"

namespace
{
constexpr double kFullScale = 100.0;
constexpr double kHalfTurnDegrees = 180.0;
constexpr double kPi = 3.14159265358979323846;
}

// Gives the object pdata stands for a 3D matrix and brings the depth, depth scale and the angles around
// x and y that scripts see in line with it. Fails without an object or when the matrix is not finite.
bool ObjectInterface_cf8170::SetMatrix3D(void* pdata, const GMatrix3D_d33ab0& mat)
{
    DisplayObjectBase* const displayObject = ResolveCharacter(pdata, _movieRoot);
    if (!displayObject) {
        return false;
    }
    if (!mat.IsValid()) {
        return false;
    }

    displayObject->SetDisplayMatrix3D(mat);

    GeometryRecord geometry;
    displayObject->GetGeomData(geometry);
    geometry.z = mat.GetZTranslation();
    geometry.zScale = mat.GetZScale() * kFullScale;

    float xRotation;
    float yRotation;
    mat.GetEulerAngles(&xRotation, &yRotation, nullptr);
    geometry.xRotation = xRotation * kHalfTurnDegrees / kPi;
    geometry.yRotation = yRotation * kHalfTurnDegrees / kPi;

    displayObject->StoreGeometry(geometry);
    return true;
}
