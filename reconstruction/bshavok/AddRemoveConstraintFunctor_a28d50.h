// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::DelayFunctor, SkyrimScript::AddRemoveConstraintFunctor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// AddRemoveConstraintFunctor::unk08, AddRemoveConstraintFunctor::unk28, AddRemoveConstraintFunctor::unk30, AddRemoveConstraintFunctor::unk38, AddRemoveConstraintFunctor::unk40, AddRemoveConstraintFunctor::unk48: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        virtual ~DelayFunctor();  // callee at 0x9b2650
    };
}

namespace SkyrimScript
{
    class AddRemoveConstraintFunctor : public SkyrimScript::DelayFunctor
    {
    public:
        AddRemoveConstraintFunctor();
        virtual ~AddRemoveConstraintFunctor() = default;

        std::uint8_t unk08[0x20];  // 08
        BSFixedString unk28;  // 28
        BSFixedString unk30;  // 30
        std::uint8_t unk38[0x8];  // 38
        BSTSmartPointer<CountedObject> unk40;  // 40
        std::uint8_t unk48[0x8];  // 48
    };
    static_assert(sizeof(AddRemoveConstraintFunctor) == 0x50, "the size the deleting destructor frees");
}
