// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a97b0 BSScript::UnlinkedTypes::Function::Swap
// CI hash: 0x14a97b0 ?Swap@Function@UnlinkedTypes@BSScript@@QEAAXAEAV123@@Z
// Adapted bodies: Function::Swap, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142720000_f_o2.cpp:555 (CC0-1.0)
#include "Function_14a97b0.h"

namespace BSScript
{
namespace UnlinkedTypes
{
// Exchanges every part of two functions.
void Function::Swap(Function& a_other)
{
    SwapValues(a_other.returnTypeName, returnTypeName);
    SwapValues(a_other.docString, docString);
    SwapValues(a_other.isNative, isNative);
    SwapValues(a_other.isGlobal, isGlobal);
    SwapValues(a_other.isPropertyFunction, isPropertyFunction);
    SwapValues(a_other.userFlags, userFlags);
    SwapArrays(a_other.paramNameArray, paramNameArray);
    SwapArrays(a_other.paramTypeArray, paramTypeArray);
    SwapArrays(a_other.localNameArray, localNameArray);
    SwapArrays(a_other.localTypeArray, localTypeArray);
    instructionStream.Swap(a_other.instructionStream);
}
}  // namespace UnlinkedTypes
}  // namespace BSScript
