// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// BSParabolicCullingProcess: EXE_RTTI
// TestBaseVisibility1: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x15870e0 BSParabolicCullingProcess::TestBaseVisibility1
#include "BSParabolicCullingProcess_15870e0.h"

// Queries the multi-bound shape's bounding sphere and tests visibility against it.
bool BSParabolicCullingProcess::TestBaseVisibility1(BSMultiBound& bound)
{
    NiBound sphere;
    bound.data->methods->GetBoundingSphere(bound.data, sphere);
    return methods->TestBaseVisibility3(this, sphere);
}
