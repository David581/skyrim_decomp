// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb14650 hkbMirrorModifier_b14650::Func23_140A386B0
// CI hash: 0xb14650 ?Func23_140A386B0@hkbMirrorModifier_b14650@@QEAAXAEBUhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none
#include "hkbMirrorModifier_b14650.h"

#include "generated/crashlogger_pdb/types/hkbCharacter_b1920be0.h"

// Mirrors the output pose when the character's skeleton has a mirrored counterpart.
void hkbMirrorModifier_b14650::Func23_140A386B0(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    auto* setup = static_cast<hkbCharacterSetup_b14650*>(a_context.character->setup._ptr);
    hkaMirroredSkeleton* mirrored = setup->GetMirroredSkeleton();
    if (mirrored != nullptr) {
        auto* skeleton = reinterpret_cast<AnimationSkeleton_b14650*>(setup->animationSkeleton._ptr);
        Mirror(mirrored, skeleton->referencePose, a_context.character->worldFromModel._base._ptr, a_output);
    }
}
