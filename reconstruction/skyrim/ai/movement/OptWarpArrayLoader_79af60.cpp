// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: OptWarpArrayLoader::Load is adapted from the merged bscore/StoredObjectArrayLoader_79b0c0.cpp, which loads the array stored before this one; the reading of one element is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// count, i, message: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x79af60 OptWarpArrayLoader::Load
// CI hash: 0x79af60 ?Load@OptWarpArrayLoader@@SA_NAEAVBSPathingStreamRead@@AEAV?$BSTArray@UOptWarpToMessage@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: OptWarpArrayLoader::Load, from StoredObjectArrayLoader_79b0c0::Load in the merged bscore/StoredObjectArrayLoader_79b0c0.cpp
#include "OptWarpArrayLoader_79af60.h"

// Reads the number of messages, makes room for them and reads each one.
bool OptWarpArrayLoader::Load(BSPathingStreamRead& a_stream, BSTArray<OptWarpToMessage>& a_array)
{
    std::uint32_t count;
    a_stream.ReadUInt32(count);
    a_array.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        OptWarpToMessage& message = a_array[i];
        message.pathingLocation.Read(a_stream);
        ReadAngle(a_stream, message.angle);
        a_stream.ReadUInt32(message.messageCount);
    }
    return true;
}
