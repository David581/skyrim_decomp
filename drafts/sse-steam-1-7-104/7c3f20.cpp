// Near miss: 92.91% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c3f20 ActorKnowledge::ReleaseAll
// Adapted bodies: none copied. NiRefObject::DropReference and the NiPointer destructor in the header resemble, same shape, the release in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 and the smart pointer destructor in include/RE/N/NiSmartPointer.h (MIT); BSTArray::clear may resemble the clear in include/RE/B/BSTArray.h (MIT). None of those bodies was opened. The NiPointer destructor also resembles, same null-checked release, momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0), which were not opened.
#include "include/7c3f20/ActorKnowledge_7c3f20.h"

void ActorKnowledge::ReleaseAll()
{
    for (std::uint32_t index = 0; index < g_knowledgeList3250810.size; ++index) {
        g_knowledgeList3250810.entries[index]->DetachFromActors();
    }
    g_knowledgeList3250810.clear();
}
