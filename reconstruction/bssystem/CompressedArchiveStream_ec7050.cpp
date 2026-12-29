// Source exposure: mixed (the image's run-time type information; community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec7050 BSResource::CompressedArchiveStream_ec7050::CompressedArchiveStream_ec7050
// CI hash: 0xec7050 ??0CompressedArchiveStream_ec7050@BSResource@@QEAA@AEBVArchiveReference_ec7050@1@IIEAEBVBSFixedString@@@Z
// Adapted bodies: none in this unit; the header names the source of SetFlags
#include "CompressedArchiveStream_ec7050.h"

// Makes a stream over a packed file; the number after the given one goes into the flags from bit 4 on.
BSResource::CompressedArchiveStream_ec7050::CompressedArchiveStream_ec7050(const ArchiveReference_ec7050& a_archive, std::uint32_t a_start, std::uint32_t a_totalSize, std::uint8_t a_level, const BSFixedString& a_name) :
    ArchiveStream_ec7050(a_archive, a_start, a_totalSize, a_name),
    unk30(nullptr)
{
    SetFlags((a_level + 1) << 4);
}
