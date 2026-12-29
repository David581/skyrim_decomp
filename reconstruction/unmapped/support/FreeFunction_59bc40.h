// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling names, type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array and the string come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Function59bc40, ContentRequest_59bc40, Content_59bc40, FindContent_5889f0, RequestContent_5f63a0, RemoveRequest, kRequestKind: GUESS(low) STANDIN
// name, unk10, unk14, unk18, g_waitingRequests3211008, g_sentRequests3210ff0, g_requests32049c0 and the parameters: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSString, StoreOwner5f69e0: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSString_10d710.h"
#include "FreeFunction_5f69e0.h"

#include <cstdint>
#include <memory>

class Content_59bc40;

// A request for the content of a given name.
struct ContentRequest_59bc40
{
    ContentRequest_59bc40(const char* a_name, bool a_unk10, std::uint32_t a_unk14, std::uint32_t a_unk18)
    {
        name.Set(a_name);
        unk10 = a_unk10;
        unk14 = a_unk14;
        unk18 = a_unk18;
    }

    BSString      name;   // 00
    bool          unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(ContentRequest_59bc40) == 0x20, "the step between two requests");

using ContentRequestArray_59bc40 = BSTArray<ContentRequest_59bc40, BSTArrayHeapAllocator>;

// noinline: the image has its own body of this member at 0x59df30, which the compared function calls
extern template std::uint32_t ContentRequestArray_59bc40::AddUnchecked(const ContentRequest_59bc40&);

extern ContentRequestArray_59bc40 g_sentRequests3210ff0;
extern ContentRequestArray_59bc40 g_waitingRequests3211008;
extern StoreOwner5f69e0*         g_requests32049c0;

// The content of a name, or nothing.
std::shared_ptr<Content_59bc40> FindContent_5889f0(const char* a_name);  // callee at 0x5889f0

void RequestContent_5f63a0(StoreOwner5f69e0* a_requester, std::uint32_t a_kind, const char* a_name, std::uint32_t a_unk14, std::uint32_t a_unk18, std::shared_ptr<Content_59bc40> a_content);  // callee at 0x5f63a0

// guess: that there is a parameter; it is not used.
void Function59bc40(void* a_unused);  // compared: 0x59bc40
