// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IFunctionArguments, SingleObjectRefrHandleArgument: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SingleObjectRefrHandleArgument::unk08, SingleObjectRefrHandleArgument::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();  // callee at 0x1496cd0
    };
}

class SingleObjectRefrHandleArgument : public BSScript::IFunctionArguments
{
public:
    SingleObjectRefrHandleArgument();
    virtual ~SingleObjectRefrHandleArgument() = default;

    HandleReference unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(SingleObjectRefrHandleArgument) == 0x18, "the size the deleting destructor frees");
