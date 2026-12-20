// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part383b70, Part383b70::unk00: GUESS(low) STANDIN
// BSScript::IStackCallbackFunctor, EventCallbackAdapter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// EventCallbackAdapter::unk08, EventCallbackAdapter::unk18, EventCallbackAdapter::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part383b70
{
public:
    ~Part383b70();  // callee at 0x383b70

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    class IStackCallbackFunctor
    {
    public:
        virtual ~IStackCallbackFunctor();  // callee at 0x149c780
    };
}

class EventCallbackAdapter : public BSScript::IStackCallbackFunctor
{
public:
    EventCallbackAdapter();
    virtual ~EventCallbackAdapter() = default;

    std::uint8_t unk08[0x10];  // 08
    BSTSmartPointer<CountedObject> unk18;  // 18
    Part383b70 unk20;  // 20
};
static_assert(sizeof(EventCallbackAdapter) == 0x28, "the size the deleting destructor frees");
