// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: adapted from the merged reconstruction/unmapped/support/Ownerd3f730_d3f730 (the complete destructor of the first class here), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bsscaleform/GMemoryHeap.h
// Ownerd40d60, Ownerd40d60::Ownerd40d60, Ownerd40d60::~Ownerd40d60: STANDIN GUESS(low); the class the merged Ownerd3f730 unit describes, declared again because that one has no heap delete and its destructor has no body in the header
// Ownerd40eb0, Ownerd40eb0::Ownerd40eb0, Ownerd40eb0::~Ownerd40eb0: STANDIN GUESS(low); the class the merged Ownerd3f800 unit describes, declared again because that one has no heap delete and its destructor has no body in the header
// Ownerd40f50, Ownerd40f50::Ownerd40f50, Ownerd40f50::~Ownerd40f50: STANDIN GUESS(low); the class the merged Ownerd3f860 unit describes, declared again because that one has no heap delete and its destructor has no body in the header
// Based3f730, SharedPtrd3f730: GUESS(low); declared in unmapped/support/Ownerd3f730_d3f730.h, which has the same base table
// first, second, a_object: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../unmapped/support/Ownerd3f730_d3f730.h"

#include <cstddef>

// The class whose table is at 0x1a2add0; its complete destructor is the merged 0xd3f730.
class Ownerd40d60 : public Based3f730
{
public:
    Ownerd40d60();
    // Releases the two shared pointers it holds, then the base destroys its payload.
    ~Ownerd40d60() override {}

    // Goes back to the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    SharedPtrd3f730 first;   // 28
    SharedPtrd3f730 second;  // 30
};
static_assert(offsetof(Ownerd40d60, first) == 0x28, "first offset");
static_assert(offsetof(Ownerd40d60, second) == 0x30, "second offset");
static_assert(sizeof(Ownerd40d60) == 0x38, "the size the deleting destructor gives");

// The class whose table is at 0x1a2ad70; its complete destructor is the merged 0xd3f800.
class Ownerd40eb0 : public Based3f730
{
public:
    Ownerd40eb0();
    // Releases the two shared pointers it holds, then the base destroys its payload.
    ~Ownerd40eb0() override {}

    // Goes back to the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    SharedPtrd3f730 first;   // 28
    SharedPtrd3f730 second;  // 30
};
static_assert(offsetof(Ownerd40eb0, first) == 0x28, "first offset");
static_assert(offsetof(Ownerd40eb0, second) == 0x30, "second offset");
static_assert(sizeof(Ownerd40eb0) == 0x38, "the size the deleting destructor gives");

// The class whose table is at 0x1a2ada0; its complete destructor is the merged 0xd3f860.
class Ownerd40f50 : public Based3f730
{
public:
    Ownerd40f50();
    // Releases the two shared pointers it holds, then the base destroys its payload.
    ~Ownerd40f50() override {}

    // Goes back to the global heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    SharedPtrd3f730 first;   // 28
    SharedPtrd3f730 second;  // 30
};
static_assert(offsetof(Ownerd40f50, first) == 0x28, "first offset");
static_assert(offsetof(Ownerd40f50, second) == 0x30, "second offset");
static_assert(sizeof(Ownerd40f50) == 0x38, "the size the deleting destructor gives");
