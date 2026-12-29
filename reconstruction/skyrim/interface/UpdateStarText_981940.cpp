// Source exposure: mixed (the executable's run-time type information; community declarations through the included headers and in the script value; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x981940 UpdateStarText::UpdateStarText
// CI hash: 0x981940 ??0UpdateStarText@@QEAA@AEBVGFxValueArray_981940@@AEBV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: none
#include "UpdateStarText_981940.h"

// Keeps the camera and starts without arguments.
// NOTE: the original copies the arguments first and then clears the copy.
UpdateStarText::UpdateStarText(const GFxValueArray_981940& a_arguments, const NiPointer<NiRefObject>& a_camera) :
    arguments(a_arguments),
    camera(a_camera),
    count(0)
{
    arguments.Clear();
}
