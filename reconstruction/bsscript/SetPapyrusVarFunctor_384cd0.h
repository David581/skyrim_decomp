// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part383b70, Part383b70::unk00: GUESS(low) STANDIN
// BSScript::IForEachScriptObjectFunctor, SetPapyrusVarFunctor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SetPapyrusVarFunctor::unk08, SetPapyrusVarFunctor::unk10, SetPapyrusVarFunctor::unk18, SetPapyrusVarFunctor::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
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
    class IForEachScriptObjectFunctor
    {
    public:
        virtual ~IForEachScriptObjectFunctor();  // callee at 0x1496d90
    };
}

class SetPapyrusVarFunctor : public BSScript::IForEachScriptObjectFunctor
{
public:
    SetPapyrusVarFunctor();
    virtual ~SetPapyrusVarFunctor() = default;

    BSTSmartPointer<CountedObject> unk08;  // 08
    BSFixedString unk10;  // 10
    Part383b70 unk18;  // 18
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(SetPapyrusVarFunctor) == 0x30, "the size the deleting destructor frees");
