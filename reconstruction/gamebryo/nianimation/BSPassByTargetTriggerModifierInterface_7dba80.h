// Source exposure: mixed (FO4 sibling; the image's run-time type information; the pinned image listing; names from the 2013 linker map and CrashLogger PDB names, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPassByTargetTriggerModifierInterface, BSTSingletonSDM: EXE_RTTI; the type information names the singleton base with a second argument, left out here
// BSIPassByTargetTriggerModifierSingleton: from the merged header BSIPassByTargetTriggerModifierSingleton.h, labelled there
// BSTSingletonSDM::instance, BSTSingletonSDM::unk00: GUESS(low)
#pragma once

#include "BSIPassByTargetTriggerModifierSingleton.h"

#include <cstdint>

// Keeps the address of the one object of a class for as long as that object lives.
template <class T>
class BSTSingletonSDM
{
public:
    ~BSTSingletonSDM() { instance = nullptr; }

    static T* instance;

    std::uint8_t unk00;  // 00
};

class BSPassByTargetTriggerModifierInterface :
    public BSIPassByTargetTriggerModifierSingleton,
    public BSTSingletonSDM<BSPassByTargetTriggerModifierInterface>
{
public:
    ~BSPassByTargetTriggerModifierInterface() override;  // compared: 0x7dba80
};
static_assert(sizeof(BSPassByTargetTriggerModifierInterface) == 0x10, "BSPassByTargetTriggerModifierInterface size");
