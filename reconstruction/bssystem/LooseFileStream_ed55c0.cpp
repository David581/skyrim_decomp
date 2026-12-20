// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed55c0 BSResource::LooseFileStream::~LooseFileStream
// CI hash: 0xed55c0 ??1LooseFileStream@BSResource@@UEAA@XZ
#include "LooseFileStream_ed55c0.h"

// Does its own cleanup, then hands over to BSResource::LooseFileStreamBase and BSResource::Stream.
BSResource::LooseFileStream::~LooseFileStream()
{
    Functioned5900();
}
