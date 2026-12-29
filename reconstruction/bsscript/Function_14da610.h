// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, names and calls corrected to the pinned image listing and to merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_d_o2.cpp:52
// Adapted bodies: none in this file
// Function, returnTypeName, docString, isNative, isGlobal, isPropertyFunction, userFlags, paramNameArray, paramTypeArray, localNameArray, localTypeArray, instructionStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollectStrings, StringArray, unk12, unk1C, a_collector: GUESS(low); the first after the name of the functor class that it uses
// BSTArray, BSScrapArrayAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BSScript, UnlinkedTypes, InstructionStream, CollectStringsFunctor, StringCollector, CollectedText, BSFixedString: from bsscript/CollectStringsFunctor.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bsscript/CollectStringsFunctor.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // A function of a script as its file holds it, before the types in it are looked up. Partial view: the instructions go on after it.
        class Function
        {
        public:
            using StringArray = BSTArray<BSFixedString, BSScrapArrayAllocator>;

            // Hands every string that the function uses to the collector.
            void CollectStrings(StringCollector* a_collector);  // compared: 0x14da610

            BSFixedString     returnTypeName;      // 00
            BSFixedString     docString;           // 08
            bool              isNative;            // 10
            bool              isGlobal;            // 11
            std::uint16_t     unk12;               // 12
            std::uint32_t     isPropertyFunction;  // 14
            std::uint32_t     userFlags;           // 18
            std::uint32_t     unk1C;               // 1C
            StringArray       paramNameArray;      // 20
            StringArray       paramTypeArray;      // 40
            StringArray       localNameArray;      // 60
            StringArray       localTypeArray;      // 80
            InstructionStream instructionStream;   // A0
        };
        static_assert(offsetof(Function, isNative) == 0x10, "Function::isNative offset");
        static_assert(offsetof(Function, paramNameArray) == 0x20, "Function::paramNameArray offset");
        static_assert(offsetof(Function, localTypeArray) == 0x80, "Function::localTypeArray offset");
        static_assert(offsetof(Function, instructionStream) == 0xA0, "Function::instructionStream offset");
    }
}
