// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapBlock, HeapBlock::ptr, Part14a3150, Part14a3150::unk00, Part14dd0d0, Part14dd0d0::unk00: GUESS(low) STANDIN
// BSScript::IFunction, BSScript::Internal::ScriptFunction: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ScriptFunction::unk10, ScriptFunction::unk18, ScriptFunction::unk20, ScriptFunction::unk28, ScriptFunction::unk30, ScriptFunction::unk38, ScriptFunction::unk48, ScriptFunction::unk50, ScriptFunction::unk60, ScriptFunction::unk68, ScriptFunction::unk70, ScriptFunction::unk78, IFunction::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

// A block from the general heap, freed with its holder.
class HeapBlock
{
public:
    ~HeapBlock()
    {
        void* block = ptr;
        MemoryManager::Instance().Deallocate(block, false);
    }

    void* ptr;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part14a3150
{
public:
    ~Part14a3150();  // callee at 0x14a3150

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part14dd0d0
{
public:
    ~Part14dd0d0();  // callee at 0x14dd0d0

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    class IFunction
    {
    public:
        virtual ~IFunction() {}

        std::uint8_t unk08[0x8];  // 08
    };
}

namespace BSScript
{
    namespace Internal
    {
        class ScriptFunction : public BSScript::IFunction
        {
        public:
            virtual ~ScriptFunction();

            BSFixedString unk10;  // 10
            BSFixedString unk18;  // 18
            BSFixedString unk20;  // 20
            std::uint8_t unk28[0x8];  // 28
            Part14dd0d0 unk30;  // 30
            std::uint8_t unk38[0x10];  // 38
            Part14a3150 unk48;  // 48
            std::uint8_t unk50[0x10];  // 50
            BSFixedString unk60;  // 60
            BSFixedString unk68;  // 68
            std::uint8_t unk70[0x8];  // 70
            HeapBlock unk78;  // 78
        };
        static_assert(sizeof(ScriptFunction) == 0x80, "the size its deleting destructor passes to the delete");
    }
}
