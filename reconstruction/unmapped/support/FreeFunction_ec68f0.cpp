// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from bssystem/ArchiveStream_ec6700.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xec68f0 Functionec68f0
// CI hash: 0xec68f0 ?Functionec68f0@@YAPEAXPEBVArchiveStream@BSResource@@@Z
// Adapted bodies: none
#include "FreeFunction_ec68f0.h"

// Returns the address of the data that follows the count in the source of an archive stream. The reference taken
// here is given up before the return, so only the stream keeps the data alive.
void* Functionec68f0(const BSResource::ArchiveStream* a_stream)
{
    BSResource::ArchiveSourcePtr source{ nullptr };
    CopyArchiveSource(a_stream, source);
    return source.ptr->unk08;
}
