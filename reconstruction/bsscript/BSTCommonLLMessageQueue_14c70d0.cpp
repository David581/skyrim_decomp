// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp:224
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c70d0 BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::~BSTCommonLLMessageQueue
// CI hash: 0x14c70d0 ??1?$BSTCommonLLMessageQueue@UFunctionMessage@Internal@BSScript@@@@UEAA@XZ
// Adapted bodies: BSTCommonLLMessageQueue<FunctionMessage>::~BSTCommonLLMessageQueue and BSTCommonMessageQueue::TryPop, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_a_f4.cpp (CC0-1.0).
#include "BSTCommonLLMessageQueue_14c70d0.h"

// Takes out what is still in the queue, so that every message gives up its references.
template <>
BSTCommonLLMessageQueue<BSScript::Internal::FunctionMessage>::~BSTCommonLLMessageQueue()
{
    BSScript::Internal::FunctionMessage message;
    while (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::TryPop(message)) {
    }
}
