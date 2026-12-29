// Source exposure: mixed (names of the Fallout 4 sibling decompilation; class names and bases from the image's RTTI; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1f6930 BGSParticleArrayAttach::Func2
// Adapted bodies: none
#include "BGSParticleArrayAttach_1f6930.h"

// Clears the emitters of the attached art; always reports success.
bool BGSParticleArrayAttach::Func2(BSAttachTechniques::AttachTechniqueInput& input)
{
    ClearEmitterPolicy policy;
    EmitterPolicyScope scope(&policy);
    ForEachEmitter1f7720(input.attachedArt, scope);
    return true;
}
