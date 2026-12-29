// Source exposure: mixed (the pinned image listing; names and declarations through gamebryo/nimain/FreeFunction_f3e560.h, labelled there; CommonLibSSE-NG and sibling declarations through NiHalfSpaceBV_f3bb80.h, which was read).
// Code origin: original reconstruction from the pinned image listing; the class with its constructor follows the merged NiHalfSpaceBV_f3bb80.h, and Create follows NiBoxBV::Create in NiBoxBV_f383a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiHalfSpaceBV: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiHalfSpaceBV::Create: GUESS(low); the slot has this name in the merged NiBoundingVolume
// normal, constant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiPlane there
// center, a_point, a_normal: GUESS(low)
// NiBoundingVolume, NiPoint3, g_unitY20ced58: from gamebryo/nimain/FreeFunction_f3e560.h, labelled there
#pragma once

#include <cstddef>

#include "gamebryo/nimain/FreeFunction_f3e560.h"

// The bounding volume that is one side of a plane. The merged header of NiPlane declares a NiPoint3 of its own, so the two
// members of the plane stand here by themselves.
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    // The plane through a point with the given direction; without arguments it goes through the origin.
    NiHalfSpaceBV(const NiPoint3& a_point = NiPoint3::ZERO, const NiPoint3& a_normal = g_unitY20ced58);  // callee at 0xf3bb80

    NiBoundingVolume* Create() const override;  // 06, compared: 0xf3bce0

private:
    NiPoint3 normal;    // 08
    float    constant;  // 14
    NiPoint3 center;    // 18
};
static_assert(sizeof(NiHalfSpaceBV) == 0x28, "NiHalfSpaceBV size");
