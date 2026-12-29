// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources, also through the included shared header).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x21ff50 BSAnimGroupSequence::BSAnimGroupSequence
// 0x220120 SequenceSource::Function220120
// CI hash: 0x220120 ?Function220120@SequenceSource@@QEAAXIAEAV?$NiPointer@VNiControllerSequence@@@@@Z
// Adapted bodies: BSAnimGroupSequence::BSAnimGroupSequence from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004e0000_od.cpp:3068
#include "BSAnimGroupSequence_21ff50.h"

// Builds a sequence of an animation group from a plain one: the text keys and the root are shared, the rest is copied.
BSAnimGroupSequence::BSAnimGroupSequence(NiRefObject* a_group, NiControllerSequence* a_source) :
    NiControllerSequence(a_source->name, 0, 1)
{
    animGroup = a_group;
    textKeys = a_source->textKeys.get();
    accumRoot = a_source->accumRoot;
    accumRootName.Copy(a_source->accumRootName);

    NiCloningProcess cloning;
    a_source->Functionf59170(this, cloning);
}

// Reads a sequence and hands out a copy of it that belongs to no animation group.
void SequenceSource::Function220120(std::uint32_t a_index, NiPointer<NiControllerSequence>& a_copy)
{
    NiPointer<NiControllerSequence> sequence;
    Functionf55750(this, a_index, &sequence);
    a_copy = new BSAnimGroupSequence(nullptr, sequence.get());
}
