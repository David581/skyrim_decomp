// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers; sibling sources through the origin check).
// Code origin: declarations follow the community header; the bodies are original, from the pinned image listing; the deletion through the heap in front of an object follows the merged bsscript/ScrapRecord_14af1d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_e_f4.cpp:497 resembles Property::~Property (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScript, UnlinkedTypes, Property, Function, flags, typeName, readHandler, writeHandler, autoVarName, docString, userFlags, returnTypeName, isNative, isGlobal, isPropertyFunction, paramNameArray, paramTypeArray, localNameArray, localTypeArray, instructionStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringArray14dc9a0, ScrapObject14dc9a0, Clear, heap, data, capacity, size, a_object, a_property, DeleteProperty14dc9a0, unkNN: GUESS(low)
// BSFixedString, ScrapHeap, Obj14d7400, ClassTypeLeaf17eed0, ClassTypeLeaf545380: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/ScrapHeap_ce01d0.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"
#include "unmapped/support/FreeFunction_14d7400.h"

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // An object whose memory starts one word in front of it; that word names the heap the memory came from.
        struct ScrapObject14dc9a0
        {
            // Gives the memory back to the heap named in front of the object.
            static void operator delete(void* a_object)
            {
                void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
                ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
                heap->Deallocate(block);
            }
        };

        // The community header's BSScrapArray<BSFixedString>, with its destructor out of line.
        struct StringArray14dc9a0
        {
            ~StringArray14dc9a0();  // callee at 0x3ba870

            ScrapHeap*     heap;      // 00
            BSFixedString* data;      // 08
            std::uint32_t  capacity;  // 10
            std::uint32_t  unk14;     // 14
            std::uint32_t  size;      // 18
            std::uint32_t  unk1C;     // 1C
        };
        static_assert(sizeof(StringArray14dc9a0) == 0x20, "StringArray14dc9a0 size");

        // A function of a script as its file holds it.
        struct Function : ScrapObject14dc9a0
        {
            BSFixedString      returnTypeName;      // 00
            BSFixedString      docString;           // 08
            bool               isNative;            // 10
            bool               isGlobal;            // 11
            std::uint16_t      unk12;               // 12
            bool               isPropertyFunction;  // 14
            std::uint32_t      userFlags;           // 18
            std::uint32_t      unk1C;               // 1C
            StringArray14dc9a0 paramNameArray;      // 20
            StringArray14dc9a0 paramTypeArray;      // 40
            StringArray14dc9a0 localNameArray;      // 60
            StringArray14dc9a0 localTypeArray;      // 80
            Obj14d7400         instructionStream;   // A0
            std::uint64_t      unkD8[2];            // D8
        };
        static_assert(offsetof(Function, paramNameArray) == 0x20, "Function::paramNameArray offset");
        static_assert(offsetof(Function, instructionStream) == 0xA0, "Function::instructionStream offset");
        static_assert(sizeof(Function) == 0xE8, "Function size");

        // A property of a script as its file holds it. It owns the functions that read and write it.
        struct Property : ScrapObject14dc9a0
        {
            ~Property() { Clear(); }

            // Empties the names and deletes both functions.
            void Clear()
            {
                autoVarName.Copy(ClassTypeLeaf545380::QClassType());
                typeName.Copy(autoVarName);
                docString.Copy(ClassTypeLeaf17eed0::QClassType());
                // NOTE: original clears the flags and both pointers, although the property ends right after.
                userFlags = 0;
                delete readHandler;
                delete writeHandler;
                writeHandler = nullptr;
                readHandler = nullptr;
            }

            std::uint32_t flags;         // 00
            std::uint32_t unk04;         // 04
            BSFixedString typeName;      // 08
            Function*     readHandler;   // 10
            Function*     writeHandler;  // 18
            BSFixedString autoVarName;   // 20
            BSFixedString docString;     // 28
            std::uint32_t userFlags;     // 30
            std::uint32_t unk34;         // 34
        };
        static_assert(offsetof(Property, autoVarName) == 0x20, "Property::autoVarName offset");
        static_assert(sizeof(Property) == 0x38, "Property size");
    }
}
