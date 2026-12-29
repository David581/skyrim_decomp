// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f5440 PathingRequestFly::Write
// CI hash: 0x4f5440 ?Write@PathingRequestFly@@QEBAXAEAVBSPathingStreamWrite@@@Z
// Adapted bodies: PathingRequestFly::Write, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_2_f4.cpp (CC0-1.0)
#include "PathingRequestFly_4f5440.h"

// Writes the request to a pathing stream: the general part, the target reference and the idle by form id,
// and the settings of the flight.
void PathingRequestFly::Write(BSPathingStreamWrite& a_stream) const
{
    Write_4e3380(a_stream);

    const ObjectRefHandlePtr target(ref);
    a_stream.WriteForm(target.get());
    a_stream.WriteForm(idle);

    a_stream.WriteFloat(idleTargetSpeed);
    a_stream.WriteBool(useHeightOffset);
    a_stream.WriteFloat(heightOffsetMin);
    a_stream.WriteFloat(heightOffsetMax);
    a_stream.WriteBool(unk120);
}
