// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbcbf20 BShkbAnimationGraph::Functionbcbf20
// Adapted bodies: none
#include "BShkbAnimationGraph_bcbf20.h"

std::uint16_t BShkbAnimationGraph::Functionbcbf20(std::uint16_t a_boneCount)
{
    if (a_boneCount != 0) {
        CharacterBonesbcbf20* bones = characterInstance.Functionad7d00();
        bones->Functionbdfa20(boneNodes, a_boneCount);
    }
    return a_boneCount;
}
