// Source exposure: mixed (the pinned image listing; the run-time type information of the executable; community declarations; bssystem/ArchiveStream_ec6be0.h and bssystem/AsyncArchiveStream_eca6c0.h, labelled there).
// Code origin: written from the pinned image listing; the class and its flag helpers are adapted from this project's bssystem/CompressedArchiveStream_ec7840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor, GetFlags and SetFlagBits, from this project's bssystem/CompressedArchiveStream_ec7840.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec7160 CompressedArchiveStream_ec7160::CompressedArchiveStream_ec7160
// CI hash: 0xec7160 ??0CompressedArchiveStream_ec7160@@QEAA@AEBV0@@Z
#include "CompressedArchiveStream_ec7160.h"

// Copies the stream without the pointer of the other one; bits 4 to 11 of the flags are taken over.
CompressedArchiveStream_ec7160::CompressedArchiveStream_ec7160(const CompressedArchiveStream_ec7160& a_other) :
    ArchiveStream_ec6be0(a_other), unk30(nullptr)
{
    SetFlagBits(a_other.GetFlags() & kCopiedFlags);
}
