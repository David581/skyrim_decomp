// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbMirrorModifier_b14650: EXE_RTTI STANDIN; hkbMirrorModifier, whose merged header includes declarations that clash with the generated layouts used here
// Func23_140A386B0, GetMirroredSkeleton: CRASHLOGGER_PDB(59818@2026.10.24); the first is a placeholder name of the PDB; the function is entry 17 of the class's table
// hkbCharacterSetup_b14650: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbCharacterSetup with the function that the generated layout lacks
// hkaMirroredSkeleton: declared through the generated hkbCharacterSetup.h
// AnimationSkeleton_b14650, unk00, referencePose, Mirror, a_context, a_output, a_skeleton, a_referencePose, a_worldFromModel: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbCharacterSetup.h"
#include "generated/crashlogger_pdb/types/hkbContext.h"

struct hkbGeneratorOutput;

struct hkbCharacterSetup_b14650 : public hkbCharacterSetup
{
    hkaMirroredSkeleton* GetMirroredSkeleton();  // callee at 0xaffeb0
};

// A partial view of the animation skeleton.
struct AnimationSkeleton_b14650
{
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::uint64_t unk20;          // 20
    std::uint64_t unk28;          // 28
    std::uint64_t unk30;          // 30
    void*         referencePose;  // 38
};
static_assert(offsetof(AnimationSkeleton_b14650, referencePose) == 0x38, "referencePose offset");

class hkbMirrorModifier_b14650
{
public:
    void Func23_140A386B0(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb14650

    void Mirror(hkaMirroredSkeleton* a_skeleton, void* a_referencePose, hkReferencedObject* a_worldFromModel, hkbGeneratorOutput& a_output);  // callee at 0xb27e90
};
