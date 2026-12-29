// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function::Swap, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142720000_f_o2.cpp:555 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142720000_f_o2.cpp:555
// Function, returnTypeName, docString, isNative, isGlobal, isPropertyFunction, userFlags, paramNameArray, paramTypeArray, localNameArray, localTypeArray, instructionStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InstructionStream, threadScrapHeap, functionCodeSize, unk0C, unk14, unk18, unk20, unk28, unk30, unk38, unk40, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function::Swap: GUESS(low); the name in the Fallout 4 decompilation's symbol list (build/units/015.json)
// InstructionStream::Swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk10, TypeName, name, SwapValues, SwapArrays, a_other, a_left, a_right: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_b_f4.cpp:79 resembles SwapValues (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray.h"

class ScrapHeap;

// Exchanges two values through a copy of the left one.
template <class T>
inline void SwapValues(T& a_left, T& a_right)
{
    T held(a_left);
    a_left = a_right;
    a_right = held;
}

// Exchanges the storage of two arrays; no item is copied.
template <class T>
inline void SwapArrays(BSScrapArray<T>& a_left, BSScrapArray<T>& a_right)
{
    SwapValues(a_left.size, a_right.size);
    SwapValues(a_left.allocator, a_right.allocator);
    SwapValues(a_left.data, a_right.data);
    SwapValues(a_left.capacity, a_right.capacity);
}

namespace BSScript
{
namespace UnlinkedTypes
{
// The name of a type that is not resolved yet. The clean-up of its temporary goes through a destructor of its own
// (0x1c69f0), which only forwards to the string's.
struct TypeName
{
    BSFixedString name;  // 00
};

// The code of a script function that is not linked yet.
class InstructionStream
{
public:
    void Swap(InstructionStream& a_other);  // callee at 0x14d74d0

    ScrapHeap* threadScrapHeap;      // 00
    std::uint32_t functionCodeSize;  // 08
    std::uint32_t unk0C;             // 0C
    std::uint32_t unk10;             // 10
    std::uint32_t unk14;             // 14
    void* unk18;                     // 18
    void* unk20;                     // 20
    void* unk28;                     // 28
    std::uint64_t unk30;             // 30
    void* unk38;                     // 38
    std::uint64_t unk40;             // 40
};
static_assert(sizeof(InstructionStream) == 0x48, "InstructionStream size");

// A script function as the loader reads it, before its types are resolved.
class Function
{
public:
    void Swap(Function& a_other);  // compared: 0x14a97b0

    TypeName returnTypeName;                     // 00
    BSFixedString docString;                     // 08
    bool isNative;                               // 10
    bool isGlobal;                               // 11
    std::uint32_t isPropertyFunction;            // 14
    std::uint32_t userFlags;                     // 18
    BSScrapArray<BSFixedString> paramNameArray;  // 20
    BSScrapArray<BSFixedString> paramTypeArray;  // 40
    BSScrapArray<BSFixedString> localNameArray;  // 60
    BSScrapArray<BSFixedString> localTypeArray;  // 80
    InstructionStream instructionStream;         // A0
};
static_assert(offsetof(Function, paramNameArray) == 0x20, "Function::paramNameArray offset");
static_assert(offsetof(Function, instructionStream) == 0xA0, "Function::instructionStream offset");
static_assert(sizeof(Function) == 0xE8, "Function size");
}  // namespace UnlinkedTypes
}  // namespace BSScript
