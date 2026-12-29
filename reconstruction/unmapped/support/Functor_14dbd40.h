// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FunctorBase_14dbd40, ScrapHeap_14dbd40, Output_14dbd40, ScrapOwner_14dbd40, Functor_14dbd40, Deallocate, heap, output, owner, unk08, unk30, a_ptr: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Base instruction functor with out-of-line virtual destructor.
class FunctorBase_14dbd40
{
public:
    virtual ~FunctorBase_14dbd40();  // external: 0x14a33f0
};

// Scrap heap allocator used by the functor's output owner.
struct ScrapHeap_14dbd40
{
    void Deallocate(void* a_ptr);  // external: 0xcdfc60
};

// Owned output object whose destructor cleans up decoded data.
struct Output_14dbd40
{
    ~Output_14dbd40();  // external: 0x14d8fc0
};

// Holds an Output_14dbd40 pointer paired with its owning ScrapHeap_14dbd40.
struct ScrapOwner_14dbd40
{
    ScrapHeap_14dbd40* heap;    // 00
    Output_14dbd40*    output;  // 08
};
static_assert(sizeof(ScrapOwner_14dbd40) == 0x10, "ScrapOwner_14dbd40 size");

// Functor holding a scrap-allocated output owner.
class Functor_14dbd40 : public FunctorBase_14dbd40
{
public:
    // Releases the owned output object before invoking the base destructor.
    ~Functor_14dbd40() override;  // compared: 0x14dbd40

    std::uint8_t       unk08[0x18];  // 08
    ScrapOwner_14dbd40 owner;        // 20
    std::uint8_t       unk30[0x10];  // 30
};
static_assert(offsetof(Functor_14dbd40, owner) == 0x20, "Functor_14dbd40::owner offset");
static_assert(sizeof(Functor_14dbd40) == 0x40, "Functor_14dbd40 size");
