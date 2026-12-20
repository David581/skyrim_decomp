// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStreamWriter, hkStdioStreamWriter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkStdioStreamWriter::unk10, hkStdioStreamWriter::Functionaad180: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

class hkStreamWriter : public hkReferencedObjectInlineView
{
public:
    virtual ~hkStreamWriter() = default;
};

class hkStdioStreamWriter : public hkStreamWriter
{
public:
    virtual ~hkStdioStreamWriter();
    void Functionaad180();  // callee at 0xaad180

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(hkStdioStreamWriter) == 0x20, "the size its deleting destructor passes to the delete");
