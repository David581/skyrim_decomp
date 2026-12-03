// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj19ab60, Function19ab60, List19ab60, Visit, Visitor, DestroyAll, items, Destroy19ab60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy19ab60(void* a_item);

class List19ab60
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy19ab60, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj19ab60
{
public:
    void Function19ab60() noexcept;

    std::uint64_t unk00;  // 00
    List19ab60    items;  // 08
};
