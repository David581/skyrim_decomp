// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x611f20 (unmapped/support/Obj611f20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12a15d0, Callable12a15d0, Storage12a15d0, Function12a15d0, Reset, Tidy, function, DeleteThis, Unk00, Unk01, Unk02, Unk03, storage, impl: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The stored callable; it destroys itself and frees its memory when it lives outside the object.
class Callable12a15d0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void DeleteThis(bool a_free);
};

// Space for a small callable kept inside the object; its last slot points at the callable.
struct Storage12a15d0
{
    std::uint64_t   unk00;  // 00
    std::uint64_t   unk08;  // 08
    std::uint64_t   unk10;  // 10
    std::uint64_t   unk18;  // 18
    std::uint64_t   unk20;  // 20
    std::uint64_t   unk28;  // 28
    std::uint64_t   unk30;  // 30
    Callable12a15d0* impl;   // 38
};

// A function object that keeps small callables inline.
class Function12a15d0
{
public:
    // Destroys the callable, freeing it unless it lives in the inline storage, and forgets it.
    void Tidy()
    {
        if (storage.impl) {
            storage.impl->DeleteThis(static_cast<void*>(storage.impl) != &storage);
            storage.impl = nullptr;
        }
    }

    Storage12a15d0 storage;  // 00
};

class Obj12a15d0
{
public:
    void Reset();

    std::uint64_t  unk00;     // 00
    Function12a15d0 function;  // 08
};
