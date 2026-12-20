// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IFunction, BSScript::Internal::AutoPropSetFunction: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// AutoPropSetFunction::unk08, AutoPropSetFunction::unk10, AutoPropSetFunction::unk18, AutoPropSetFunction::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

namespace BSScript
{
    class IFunction
    {
    public:
        virtual ~IFunction() {}
    };
}

namespace BSScript
{
    namespace Internal
    {
        class AutoPropSetFunction : public BSScript::IFunction
        {
        public:
            AutoPropSetFunction();
            virtual ~AutoPropSetFunction() = default;

            std::uint8_t unk08[0x8];  // 08
            BSFixedString unk10;  // 10
            BSFixedString unk18;  // 18
            std::uint8_t unk20[0x10];  // 20
        };
        static_assert(sizeof(AutoPropSetFunction) == 0x30, "the size the deleting destructor frees");
    }
}
