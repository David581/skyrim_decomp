// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbExtractRagdollPoseModifier_b15de0.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbKeyframeBonesModifier_b16640: EXE_RTTI STANDIN; hkbKeyframeBonesModifier in the image. The merged hkbKeyframeBonesModifier_ae6670.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50, unk58, unk5C, bindable60, a_source: GUESS(low); typed by what the copy constructor stores
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbModifier.h"

class hkbKeyframeBonesModifier_b16640 : public hkbModifier
{
public:
    hkbKeyframeBonesModifier_b16640(const hkbKeyframeBonesModifier_b16640& a_source);  // callee at 0xb15ee0, declared only

    // Returns a copy of the modifier, or the modifier itself when nothing in it is bound to a variable.
    hkbKeyframeBonesModifier_b16640* Clone();  // compared: 0xb16640

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    void* unk50;  // 50
    std::int32_t unk58;  // 58
    std::int32_t unk5C;  // 5C
    hkbBindable* bindable60;  // 60
};
static_assert(offsetof(hkbKeyframeBonesModifier_b16640, bindable60) == 0x60, "hkbKeyframeBonesModifier_b16640::bindable60 offset");
static_assert(sizeof(hkbKeyframeBonesModifier_b16640) == 0x68, "the size the function asks for");
