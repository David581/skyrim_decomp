// Source exposure: mixed (the sibling Fallout 4 decompilation, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Adapted bodies: UpdateWorldBox (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf4a610 BoxPair_f4a610::UpdateWorldBox
// CI hash: 0xf4a610 ?UpdateWorldBox@BoxPair_f4a610@@QEAAXAEBVNiTransform_f4a610@@@Z
#include "BoxPair_f4a610.h"

// Moves the model-space box to world space: the center by the whole transform, the axes by its rotation, the extents by its scale.
void BoxPair_f4a610::UpdateWorldBox(const NiTransform_f4a610& a_transform)
{
    worldBox.center = (a_transform.rotate * modelBox.center) * a_transform.scale + a_transform.translate;

    worldBox.axis[0] = a_transform.rotate * modelBox.axis[0];
    worldBox.axis[1] = a_transform.rotate * modelBox.axis[1];
    worldBox.axis[2] = a_transform.rotate * modelBox.axis[2];

    worldBox.extent[0] = modelBox.extent[0] * a_transform.scale;
    worldBox.extent[1] = modelBox.extent[1] * a_transform.scale;
    worldBox.extent[2] = modelBox.extent[2] * a_transform.scale;
}
