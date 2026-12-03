// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image. Stamped as a twin of matched 0x2036e0 (gamebryo/nimain/BSCullingProcess_2036e0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x563ef0 Owner563ef0::Function563ef0
// CI hash: 0x563ef0 ?Function563ef0@Owner563ef0@@QEAAXPEAUNiAVObject@@@Z
#include "Owner563ef0.h"
#include <intrin.h>

inline void ObjectArray::Append(NiAVObject* object)
{
    unsigned int index;
    {
        ObjectArrayAllocator allocator(*this);
        index = count.AppendIndex(allocator, capacity, sizeof(object));
    }
    if (index != static_cast<unsigned int>(-1)) {
        data[index] = object;
        if (object) {
            // Other culling workers can retain the same object concurrently.
            _InterlockedIncrement(&object->refCount);
        }
    }
}

// guess: same code shape as matched 0x2036e0 with other constants or member offsets; its role here is not established.
void Owner563ef0::Function563ef0(NiAVObject* object)
{
    objectArray.Append(object);
}
