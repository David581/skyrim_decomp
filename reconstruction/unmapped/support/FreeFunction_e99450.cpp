// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_e9ecd0.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_e9ecd0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe99450 Functione99450
// CI hash: 0xe99450 ?Functione99450@@YAXPEAUStorage_e99450@@@Z
#include "FreeFunction_e99450.h"

// Release the pages of both groups and clear their index buffers.
void Functione99450(Storage_e99450* storage)
{
    storage->first.Clear();
    storage->second.Clear();
    storage->third.Clear();
    storage->indices.Clear();
    storage->fourth.Clear();
    storage->fifth.Clear();
    storage->sixth.Clear();
    storage->extraIndices.Clear();
}
