// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xec6690 BSResource::ArchiveStream::ArchiveStream
// CI hash: 0xec6690 ??0ArchiveStream@BSResource@@QEAA@AEBVSharedSourcePtrec6690@1@IIAEBVBSFixedString@@@Z
#include "ArchiveStream_ec6690.h"

// Opens a stream over one stretch of an archive, with the reading position at the start of the stretch.
BSResource::ArchiveStream::ArchiveStream(const SharedSourcePtrec6690& a_source, std::uint32_t a_offset, std::uint32_t a_size, const BSFixedString& a_name) :
    Stream(a_size),
    source(a_source),
    startOffset(a_offset),
    currentOffset(a_offset),
    name(a_name)
{
}
