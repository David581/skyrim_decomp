// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbExtractRagdollPoseModifier_b15de0.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbPoweredRagdollControlsModifier_b16da0: EXE_RTTI STANDIN; hkbPoweredRagdollControlsModifier in the image. The merged hkbPoweredRagdollControlsModifier_ae6ae0.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50, bindable70, unk78, bindable80, unk88, a_source: GUESS(low); typed by what the copy constructor stores
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
// unk58, unk60, unk68: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbModifier.h"

class hkbPoweredRagdollControlsModifier_b16da0 : public hkbModifier
{
public:
    hkbPoweredRagdollControlsModifier_b16da0(const hkbPoweredRagdollControlsModifier_b16da0& a_source);  // callee at 0xb169f0, declared only

    // Returns a copy of the modifier, or the modifier itself when nothing in it is bound to a variable.
    hkbPoweredRagdollControlsModifier_b16da0* Clone();  // compared: 0xb16da0

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    std::uint64_t unk50;       // 50
    std::uint64_t unk58;       // 58
    std::uint64_t unk60;       // 60
    std::uint64_t unk68;       // 68
    hkbBindable*  bindable70;  // 70
    std::uint64_t unk78;       // 78
    hkbBindable*  bindable80;  // 80
    std::uint64_t unk88;       // 88
};
static_assert(offsetof(hkbPoweredRagdollControlsModifier_b16da0, bindable80) == 0x80, "hkbPoweredRagdollControlsModifier_b16da0::bindable80 offset");
static_assert(offsetof(hkbPoweredRagdollControlsModifier_b16da0, bindable70) == 0x70, "hkbPoweredRagdollControlsModifier_b16da0::bindable70 offset");
static_assert(sizeof(hkbPoweredRagdollControlsModifier_b16da0) == 0x90, "the size the function asks for");
