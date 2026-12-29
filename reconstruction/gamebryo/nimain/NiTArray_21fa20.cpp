// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names).
// Code origin: adapted from the merged unmapped/support/NiTArray_fe1c80.cpp (the compaction) and gamebryo/nimain/NiTArray_2d6180.h (the classes), whose sibling sources are cited below.
// Adapted bodies: NiTArray::Compact (unmapped/support/NiTArray_fe1c80.cpp, CC0-1.0); NiTNewInterface::Deallocate, NiTNewInterface::NewArray, operator new[], NiPointer::~NiPointer, the NiPointer constructor, NiPointer::operator=, NiRefObject::IncRefCount and NiRefObject::DecRefCount (gamebryo/nimain/NiTArray_2d6180.h and .cpp, MIT and CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_od_ob1_variant.cpp:1416 resembles NiTArray::Compact (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_o2.cpp:296 (NiTArray::Compact, CC0-1.0; through the merged unmapped/support/NiTArray_fe1c80.cpp)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:1250 resembles NiPointer::operator= (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54 resembles NiTNewInterface::Deallocate (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x21fa20 NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::Compact
// CI hash: 0x21fa20 ?Compact@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAAXXZ
// names as labelled in the header
#include "NiTArray_21fa20.h"

// Makes the elements on the game heap.
template <class T>
inline T* NiTNewInterface<T>::NewArray(unsigned int count)
{
    return new T[count];
}

// The array of scene objects, such as the children of a node.
template void NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::Compact();
