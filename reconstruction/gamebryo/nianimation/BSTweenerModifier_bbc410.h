// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the members are those of merged bshavok/BSTweenerModifier_bbbfa0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTweenerModifier_bbc410: EXE_RTTI STANDIN; the class is BSTweenerModifier, whose merged header declares no copy constructor
// unk50, unk51, unk52, unk54, unk60, unk70, unk80, unk90, unkA0, unkB0, unkC0, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode_b06940.h"

class BSTweenerModifier_bbc410 : public hkbModifier
{
public:
    BSTweenerModifier_bbc410(const BSTweenerModifier_bbc410& a_other);  // compared: 0xbbc410
    // Declared only: its body is another function.
    ~BSTweenerModifier_bbc410() override;

    hkBool    unk50;  // 50
    hkBool    unk51;  // 51
    hkBool    unk52;  // 52
    float     unk54;  // 54
    hkVector4 unk60;  // 60
    hkVector4 unk70;  // 70
    float     unk80;  // 80
    hkVector4 unk90;  // 90
    hkVector4 unkA0;  // A0
    hkVector4 unkB0;  // B0
    float     unkC0;  // C0
};
static_assert(offsetof(BSTweenerModifier_bbc410, unk50) == 0x50, "BSTweenerModifier::unk50 offset");
static_assert(offsetof(BSTweenerModifier_bbc410, unk54) == 0x54, "BSTweenerModifier::unk54 offset");
static_assert(offsetof(BSTweenerModifier_bbc410, unk60) == 0x60, "BSTweenerModifier::unk60 offset");
static_assert(offsetof(BSTweenerModifier_bbc410, unk90) == 0x90, "BSTweenerModifier::unk90 offset");
static_assert(offsetof(BSTweenerModifier_bbc410, unkC0) == 0xC0, "BSTweenerModifier::unkC0 offset");
static_assert(sizeof(BSTweenerModifier_bbc410) == 0xD0, "BSTweenerModifier size");
