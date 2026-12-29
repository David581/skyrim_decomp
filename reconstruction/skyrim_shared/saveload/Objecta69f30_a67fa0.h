// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays come from bscore/BSTArray.h.
// SPDX-License-Identifier: CC0-1.0
// Objecta69f30, g_object21a36f8: GUESS(low); the names the merged unit skyrim_shared/saveload/BGSSaveLoadManager_627350.h uses for this shared object and its class
// BSTArray: declared in bscore/BSTArray.h
// Storea6cb10: STANDIN GUESS(low); only its size and destructor are known
// SharedObjectBasea67fa0, StorePointera67fa0, Objecta69f30::Functiona6a810, store, unk00, unk10, unk28, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class Objecta69f30;

extern Objecta69f30* g_object21a36f8;  // at 0x21a36f8

// The base that keeps the pointer to the only object of the class; it is cleared when the object goes away.
class SharedObjectBasea67fa0
{
public:
    ~SharedObjectBasea67fa0() { g_object21a36f8 = nullptr; }
};

class Storea6cb10
{
public:
    ~Storea6cb10();  // compared callee: 0xa6cb10

    std::uint8_t unk00[0x130];  // 000
};
static_assert(sizeof(Storea6cb10) == 0x130, "Storea6cb10 size");

// Owns one store.
class StorePointera67fa0
{
public:
    ~StorePointera67fa0() { delete ptr; }

    Storea6cb10* ptr;  // 00
};

class Objecta69f30 : public SharedObjectBasea67fa0
{
public:
    ~Objecta69f30();  // compared: 0xa67fa0

    void Functiona6a810();  // compared callee: 0xa6a810

    std::uint64_t      unk00;  // 00
    StorePointera67fa0 store;  // 08
    BSTArray<void*>    unk10;  // 10
    BSTArray<void*>    unk28;  // 28
};
static_assert(offsetof(Objecta69f30, store) == 0x08, "Objecta69f30::store offset");
static_assert(offsetof(Objecta69f30, unk10) == 0x10, "Objecta69f30::unk10 offset");
static_assert(offsetof(Objecta69f30, unk28) == 0x28, "Objecta69f30::unk28 offset");
