// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner, guessed: the function uses `this` only as a growable array, so the file's class name is not evidence of the owner.
// GFxEditTextCharacter, SpanArray, SpanArray::Resize, SpanArray::Reserve, SpanArray::ConstructSpans, Span, first, second, extra, items, count, capacity, owner, wanted, before, at, remaining, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// Holder named after the unit's file only; nesting the compared type under it is a guess, and the
// function uses only the array.
class GFxEditTextCharacter
{
public:
    // One entry: two cleared pointers and a word the constructor leaves alone.
    struct Span
    {
        Span() : first(nullptr), second(nullptr) {}

        void* first;
        void* second;
        std::uint64_t extra;
    };
    static_assert(0x18 == sizeof(Span), "entry stride in the listing");

    // A growable array of spans whose storage comes from the owner's heap.
    struct SpanArray
    {
        // Sets the entry count; storage grows by a quarter and shrinks below half use.
        void Resize(std::size_t wanted);

        void Reserve(const void* owner, std::size_t wanted);

        static void ConstructSpans(Span* at, std::size_t remaining)
        {
            for (std::size_t index = 0; index < remaining; ++index) {
                ::new (at + index) Span();
            }
        }

        // 00
        Span* items;
        // 08
        std::size_t count;
        // 10
        std::size_t capacity;
    };
};
