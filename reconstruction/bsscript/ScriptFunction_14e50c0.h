// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::ScriptFunction::ScriptFunction, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427ac870.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427ac870.cpp:98
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_0_f5_mbsscraparray-bstarray.cpp:203 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ScriptFunction, IFunction: EXE_RTTI
// BSFixedString, BSScrapArray, TypeInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreationParameters, sName, sObjName, sStateName, kRetType, kDescTable, bStatic, eFunctionType, uiUserFlags, sDocString, kInstructions, sSourceFilename, kLineNumbers, uiFunctionType, uiLineNumberCount, pLineNumbersA, VDescTable, PackedInstructionStream, Adopt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptName, text, refCount, unk00, unk0C, allocator, capacity, count, raw, kLastLine, stored, items, a_index, a_parameters, a_source, a_size, line, i: GUESS(low)
// data: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// pEntries, usParamCount, usTotalEntries, uiNumInstructionBits, usJumpTargetBitCount, ubLocalVariableBitCount, ubMemberVariableBitCount, pkInstructions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

// Arrays come from the engine's general heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// A pooled, shared text.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();                           // callee at 0xeb1100

    const char* data;  // 00
};

// A text that names something in a script.
struct ScriptName
{
    BSFixedString text;  // 00
};

// A scratch array.
template <class T>
struct BSScrapArray
{
    const T& operator[](std::uint32_t a_index) const
    {
        const T* items = data;
        return items[a_index];
    }

    void* allocator;         // 00
    T* data;                 // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t count;     // 18
    std::uint32_t unk1C;     // 1C
};

namespace BSScript
{
    // The type of a script value: a number or the address of a class.
    struct TypeInfo
    {
        std::uint64_t raw;  // 00
    };

    // The parameters and local variables of a function.
    class VDescTable
    {
    public:
        VDescTable();                      // callee at 0x14dcfd0
        ~VDescTable();                     // callee at 0x14dd0d0
        void Adopt(VDescTable& a_source);  // callee at 0x14dd140

        void* pEntries;                // 00
        std::uint16_t usParamCount;    // 08
        std::uint16_t usTotalEntries;  // 0A
    };

    namespace ByteCode
    {
        // The instructions of a function.
        class PackedInstructionStream
        {
        public:
            PackedInstructionStream();                      // callee at 0x14a3130
            ~PackedInstructionStream();                     // callee at 0x14a3150
            void Adopt(PackedInstructionStream& a_source);  // callee at 0x14a3170

            std::uint32_t uiNumInstructionBits;     // 00
            std::uint16_t usJumpTargetBitCount;     // 04
            std::uint8_t ubLocalVariableBitCount;   // 06
            std::uint8_t ubMemberVariableBitCount;  // 07
            void* pkInstructions;                   // 08
        };
    }

    class IFunction
    {
    public:
        IFunction() :
            refCount(0)
        {}
        virtual ~IFunction();  // callee at 0x14aa390

        std::uint32_t refCount;  // 08
        std::uint32_t unk0C;     // 0C
    };

    namespace Internal
    {
        // A function written in a script.
        class ScriptFunction : public IFunction
        {
        public:
            // What a loaded script tells about one function.
            struct CreationParameters
            {
                ScriptName sName;                                 // 00
                ScriptName sObjName;                              // 08
                ScriptName sStateName;                            // 10
                TypeInfo kRetType;                                // 18
                VDescTable kDescTable;                            // 20
                bool bStatic;                                     // 30
                std::uint32_t eFunctionType;                      // 34
                std::uint32_t uiUserFlags;                        // 38
                BSFixedString sDocString;                         // 40
                ByteCode::PackedInstructionStream kInstructions;  // 48
                ScriptName sSourceFilename;                       // 58
                BSScrapArray<std::uint32_t> kLineNumbers;         // 60
            };

            explicit ScriptFunction(CreationParameters& a_parameters);  // compared: 0x14e50c0
            ~ScriptFunction() override;

            ScriptName sName;                                 // 10
            ScriptName sObjName;                              // 18
            ScriptName sStateName;                            // 20
            TypeInfo kRetType;                                // 28
            VDescTable kDescTable;                            // 30
            std::uint32_t uiUserFlags;                        // 40
            ByteCode::PackedInstructionStream kInstructions;  // 48
            std::uint16_t uiFunctionType;                     // 58
            bool bStatic;                                     // 5A
            BSFixedString sDocString;                         // 60
            ScriptName sSourceFilename;                       // 68
            std::uint32_t uiLineNumberCount;                  // 70
            std::uint16_t* pLineNumbersA;                     // 78
        };
        static_assert(offsetof(ScriptFunction::CreationParameters, kLineNumbers) == 0x60, "CreationParameters::kLineNumbers offset");
        static_assert(offsetof(ScriptFunction, uiLineNumberCount) == 0x70, "ScriptFunction::uiLineNumberCount offset");
        static_assert(sizeof(ScriptFunction) == 0x80, "ScriptFunction size");
    }
}
