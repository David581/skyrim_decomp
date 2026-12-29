// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing. The members of a link are the string, the vector and the array whose destructors the function calls.
// Function584770, Node584770, Name584770, Lists584770, Elements584770, name584770, lists584770, elements584770, next584770, head: GUESS(low)
// BSStringT, DynamicMemoryManagementPol, BSTArray, Element585690: declared in the included headers, labelled there
#pragma once

#include <cstddef>
#include <list>
#include <vector>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSTArray_585690.h"

// A pooled text whose storage the destructor gives back.
struct Name584770 : BSStringT<char, -1, DynamicMemoryManagementPol>
{
    ~Name584770();  // callee at 0x10d6a0
};

// The element type is the stand-in the merged unit of the vector's cleanup uses.
struct Lists584770 : std::vector<std::list<int>>
{
    ~Lists584770();  // callee at 0x585880
};

struct Elements584770 : BSTArray<Element585690>
{
    ~Elements584770();  // callee at 0x585690
};

// One link of the chain.
struct Node584770
{
    Name584770     name584770;      // 00
    Lists584770    lists584770;     // 10
    Elements584770 elements584770;  // 28
    Node584770*    next584770;      // 40
};
static_assert(offsetof(Node584770, lists584770) == 0x10, "Node584770::lists584770 offset");
static_assert(offsetof(Node584770, elements584770) == 0x28, "Node584770::elements584770 offset");
static_assert(sizeof(Node584770) == 0x48, "Node584770 size");

void Function584770(Node584770** head);  // compared: 0x584770
