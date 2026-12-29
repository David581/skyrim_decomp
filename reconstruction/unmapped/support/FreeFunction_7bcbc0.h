// Source exposure: mixed (community headers; the pinned image listing; sibling names through the included array and smart pointer headers).
// Code origin: original reconstruction from the pinned image listing; the array and handle smart pointer come from shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7bcbc0, Function18fc50, Form_7bcbc0, TESObjectREFR_7bcbc0, Handle_7bcbc0, HandleList_7bcbc0, LinkedChain_7bcbc0, Function2e4920, CreateRefHandle, GetLinkedRef, member, parameter and local names: STANDIN GUESS(low)
// Append_7bcbc0: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); the shape of BSTArray::Add without the index test
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_ce0a20.h)
#pragma once

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>

struct Form_7bcbc0 {
    virtual void Slot00();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR_7bcbc0 : public Form_7bcbc0, public BSHandleRefObject
{
public:
    void                                  Function2e4920(bool a_flag);            // callee at 0x2e4920
    BSPointerHandle<TESObjectREFR_7bcbc0> CreateRefHandle();                      // callee at 0x2f60c0
    TESObjectREFR_7bcbc0*                 GetLinkedRef(const void* a_keyword);    // callee at 0x302050
};

using Handle_7bcbc0 = BSPointerHandle<TESObjectREFR_7bcbc0>;
using HandleList_7bcbc0 = BSTArray<Handle_7bcbc0, BSTArrayHeapAllocator>;

struct LinkedChain_7bcbc0 {
    std::uint8_t      unk00[0x18];  // 00
    HandleList_7bcbc0 handles;      // 18
    std::uint32_t     loopStart;    // 30
    bool              looped;       // 34
};
static_assert(offsetof(LinkedChain_7bcbc0, loopStart) == 0x30, "LinkedChain_7bcbc0 layout");

// Appends a copy of the handle; a failed growth is not checked for.
inline void Append_7bcbc0(HandleList_7bcbc0& a_list, const Handle_7bcbc0& a_value)
{
    const std::uint32_t index =
        a_list.AddUninitialized(HandleList_7bcbc0::Functor(&a_list), a_list.QAllocSize(), sizeof(Handle_7bcbc0));
    a_list.QItems()[index] = a_value;
}

std::uint32_t Function18fc50(HandleList_7bcbc0& a_array, const Handle_7bcbc0& a_value);  // callee at 0x18fc50

bool Function7bcbc0(LinkedChain_7bcbc0* a_chain, Handle_7bcbc0& a_start, bool a_markLoop);  // compared: 0x7bcbc0
