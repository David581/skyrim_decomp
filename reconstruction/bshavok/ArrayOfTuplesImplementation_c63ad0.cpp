// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations).
// Code origin: the swizzleObjectMember body is adapted from the Fallout 4 decompilation; layout, offsets and the constructor from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc63ad0 ArrayOfTuplesImplementation::swizzleObjectMember
// CI hash: 0xc63ad0 ?swizzleObjectMember@ArrayOfTuplesImplementation@@UEBAPEAVhkDataArrayImpl@@PEBD@Z
// Adapted bodies: ArrayOfTuplesImplementation::swizzleObjectMember from src/f4staging/f4blk_1417d0000_8_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "ArrayOfTuplesImplementation_c63ad0.h"

// Answers with one reused tuple view over the member's own array.
hkDataArrayImpl* ArrayOfTuplesImplementation::swizzleObjectMember(const char* a_name) const
{
    if (!swizzle) {
        swizzle = new ArrayOfTuplesImplementation(nullptr, tupleCount);
        swizzle->addExternalReference();
    }
    swizzle->setImpl(impl->swizzleObjectMember(a_name));
    return swizzle;
}
