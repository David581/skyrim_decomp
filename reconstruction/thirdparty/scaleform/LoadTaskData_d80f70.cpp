// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd80f70 Scaleform::GFx::MovieDataDef::LoadTaskData::GetResourceHandle
// Adapted bodies: GetResourceHandle and the hash, handle and lock classes it uses, from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_9_f4.cpp:1697
#include "LoadTaskData_d80f70.h"

namespace Scaleform
{
namespace GFx
{
namespace MovieDataDef
{
// Looks a resource up by its number and hands out a counted handle to it.
bool LoadTaskData::GetResourceHandle(ResourceHandle* a_handle, ResourceId a_id) const
{
    ResourceLocker lock(this);

    const ResourceHash::ConstIterator found = Resources.Find(a_id);
    if (found != Resources.End()) {
        *a_handle = found->Second;
        return true;
    }
    return false;
}
}
}
}
