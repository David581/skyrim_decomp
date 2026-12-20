// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part9ed3e0, Part9ed3e0::unk00: GUESS(low) STANDIN
// BSScript::ILoader, BSScript::CompiledScriptLoader: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CompiledScriptLoader::unk08, CompiledScriptLoader::unk10, CompiledScriptLoader::unk18, CompiledScriptLoader::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part9ed3e0
{
public:
    ~Part9ed3e0();  // callee at 0x9ed3e0

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    struct ILoader
    {
    public:
        virtual ~ILoader() {}
    };
}

namespace BSScript
{
    class CompiledScriptLoader : public BSScript::ILoader
    {
    public:
        CompiledScriptLoader();
        virtual ~CompiledScriptLoader() = default;

        std::uint8_t unk08[0x8];  // 08
        BSTSmartPointer<CountedObject> unk10;  // 10
        Part9ed3e0 unk18;  // 18
        std::uint8_t unk20[0x18];  // 20
    };
    static_assert(sizeof(CompiledScriptLoader) == 0x38, "the size the deleting destructor frees");
}
