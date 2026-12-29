// Source exposure: mixed (Fallout 4 and New Vegas sibling sources; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBillboardNode: EXE_RTTI
// NiBillboardNode::RotateToCenter, NiCamera, a_camera, a_center, a_camD, a_camU, a_camR, NiACos, MakeRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Transform, a_value, a_matrix, a_angle, a_x, a_y, a_z, a_vector: GUESS(low)
// NiPoint3, NiMatrix3, NiAVObject, NiNode: from NiAVObject_f23b90.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141bb7da0.cpp:140 (declares RotateToCenter)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nibillboardnode_o2_variant.cpp:160 has a body of the same shape (read after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:418 resembles NiACos (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:423 resembles NiACos (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079bb60.cpp:785 resembles NiACos (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include "NiAVObject_f23b90.h"

// The camera, as far as this unit reads it: its world transform.
class NiCamera : public NiAVObject
{
};

class NiBillboardNode : public NiNode
{
public:
    // Turns the camera's three axes so that the first one points from a point to the camera.
    bool RotateToCenter(const NiCamera* a_camera, const NiPoint3& a_center, NiPoint3& a_camD, NiPoint3& a_camU,
                        NiPoint3& a_camR);  // compared: 0xf03cf0
};
