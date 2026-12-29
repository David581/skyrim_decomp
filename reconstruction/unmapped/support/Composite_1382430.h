// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; the move of MovableFixedVector follows FixedVector13fa000 in the merged unmapped/support/FixedVector13fa000.h, the slots those of CompositeBase130a390 in Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// MovableFixedVector, Composite_1382430, ChildPointer1382430, Children1382430, children, i, a_other, a_children, a_child: GUESS(low) STANDIN; original names are unknown
// Slot00, Slot03, Slot04, Slot06, Slot07, Slot08, Slot09: GUESS(low); numbered as in Object130a390.h
// SocketOperation1479180, SecondaryBase130a390, PrimaryBase130a390, ChildBuffer130a390, GrowthAllocator, bnet::UniquePtr, bnet::impl::FixedVector: declared and labelled in the included headers
// Adapted bodies: the move constructor and the move assignment of MovableFixedVector, from FixedVector13fa000 in unmapped/support/FixedVector13fa000.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <new>
#include <utility>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "Object130a390.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

// The merged list with room for N items in place, which declares no move of its own.
template <class T, std::size_t N>
class MovableFixedVector : public bnet::impl::FixedVector<T, N, 1, 1, GrowthAllocator<T>>
{
public:
    // Starts empty, then takes over what a_other holds.
    // noexcept: the exception data of 0x1382430 and 0x1452180 has a terminate state from the first call that this makes to the last
    MovableFixedVector(MovableFixedVector&& a_other) noexcept { *this = std::move(a_other); }

    // Takes over the vector of a_other, or moves the items held in place one by one, and leaves a_other empty.
    // noexcept: as for the constructor
    MovableFixedVector& operator=(MovableFixedVector&& a_other) noexcept
    {
        this->clear();
        if (a_other.heap.empty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                this->heap.get_allocator().construct(&this->local()[i], std::move(a_other.local()[i]));
            }
            this->count = a_other.count;
            a_other.clear();
        } else {
            this->heap = std::move(a_other.heap);
            this->count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }
};

using ChildPointer1382430 = bnet::UniquePtr<PrimaryBase130a390>;
using Children1382430 = MovableFixedVector<ChildPointer1382430, 10>;
static_assert(offsetof(Children1382430, count) == 0x18, "Children1382430::count offset");
static_assert(sizeof(Children1382430) == 0xC0, "Children1382430 size");

// A job made of others, its children. Tables: 0x1afd418 and 0x1afd468. Declared again because the merged CompositeBase130a390 of
// Object130a390.h has the same slots, but no constructor, and a first base without one that sets the members.
class Composite_1382430 : public SocketOperation1479180, public SecondaryBase130a390
{
public:
    // Starts with the children of a list, which ends up empty.
    explicit Composite_1382430(Children1382430&& a_children);  // compared: 0x1382430

    ~Composite_1382430() override;             // 00, 0x13825b0
    void Slot03() override;                    // 03, 0x1382d40
    void Slot04() override;                    // 04, 0x1382c70
    bool Slot06() override;                    // 06, 0x1382d00
    virtual void Slot07();                     // 07, 0x1382940
    virtual ChildBuffer130a390* Slot08() = 0;  // 08
    virtual ChildBuffer130a390* Slot09() = 0;  // 09

    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // 0x1382d60, for the base at 0x18

    Children1382430 children;  // 20
};
static_assert(offsetof(Composite_1382430, children) == 0x20, "Composite_1382430::children offset");
static_assert(sizeof(Composite_1382430) == 0xE0, "Composite_1382430 size");
