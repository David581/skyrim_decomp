// Source exposure: mixed (the pinned image listing; names and declarations through gamebryo/nimain/FreeFunction_f3e560.h, labelled there; CommonLibSSE-NG and sibling declarations through NiHalfSpaceBV_f3bb80.h, which was read).
// Code origin: original reconstruction from the pinned image listing; the class with its constructor follows the merged NiHalfSpaceBV_f3bb80.h, and Create follows NiBoxBV::Create in NiBoxBV_f383a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf3bce0 NiHalfSpaceBV::Create
// CI hash: 0xf3bce0 ?Create@NiHalfSpaceBV@@UEBAPEAVNiBoundingVolume@@XZ
// Adapted bodies: NiHalfSpaceBV::Create, from NiBoxBV::Create (gamebryo/nimain/NiBoxBV_f383a0.cpp, CC0-1.0).
#include "NiHalfSpaceBV_f3bce0.h"

// Makes a new volume of the same kind, with the default plane.
NiBoundingVolume* NiHalfSpaceBV::Create() const
{
    return new NiHalfSpaceBV;
}
