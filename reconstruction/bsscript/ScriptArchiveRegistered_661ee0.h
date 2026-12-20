// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedec6230: GUESS(low) STANDIN
// BSTEventSink, ScriptArchiveRegistered, BSResource::ArchiveRegisteredEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ScriptArchiveRegistered::unk08: GUESS(low); offsets from the image, purposes unknown
// ScriptArchiveRegistered::Functionecf260: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

namespace BSResource
{
    struct ArchiveRegisteredEvent;
}

template <class>
class BSTEventSink;

// An object shared by count; the holder frees it with the last reference.
class Sharedec6230 : public BSIntrusiveRefCounted
{
public:
    ~Sharedec6230();  // callee at 0xec6230

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(Sharedec6230) == 0x50, "the size the holder frees");

template <>
class BSTEventSink<BSResource::ArchiveRegisteredEvent>
{
public:
    virtual ~BSTEventSink() {}
};

class ScriptArchiveRegistered : public BSTEventSink<BSResource::ArchiveRegisteredEvent>
{
public:
    virtual ~ScriptArchiveRegistered();
    void Functionecf260();  // callee at 0xecf260

    BSTSmartPointer<Sharedec6230> unk08;  // 08
};
static_assert(sizeof(ScriptArchiveRegistered) == 0x10, "the size the deleting destructor frees");
