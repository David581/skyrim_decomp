// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xef4930 NiNode::Functionef4930
// Adapted bodies: none
#include "NiNode_ef4930.h"

bool NiNode::Functionef4930(const void* a_term, FindResult* a_out)
{
    FindQuery query = { a_term, nullptr, -1 };
    Functionef5350(&query);
    NiAVObject* r = query.result;
    a_out->object = r;
    a_out->index = query.index;
    return r != nullptr;
}
