// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partaa77d0, Partaa77d0::unk00: GUESS(low) STANDIN
// hkbEventPayload, hkbNamedEventPayload, hkbNamedStringEventPayload: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, hkbNamedStringEventPayload::unk10, hkbNamedStringEventPayload::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// A member destroyed out of line; only its first word is declared.
class Partaa77d0
{
public:
    ~Partaa77d0();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};

class hkbEventPayload : public hkReferencedObjectInlineView
{
public:
    virtual ~hkbEventPayload() = default;
};

class hkbNamedEventPayload : public hkbEventPayload
{
public:
    virtual ~hkbNamedEventPayload() = default;
};

class hkbNamedStringEventPayload : public hkbNamedEventPayload
{
public:
    hkbNamedStringEventPayload();
    virtual ~hkbNamedStringEventPayload() = default;

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    Partaa77d0 unk10;  // 10
    Partaa77d0 unk18;  // 18
};
static_assert(sizeof(hkbNamedStringEventPayload) == 0x20, "the size the deleting destructor frees");
