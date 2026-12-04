// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14c7330, Function14c7330, List14c7330, Visit, Visitor, DestroyAll, items, Destroy14c7330: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy14c7330(void* a_item);

class List14c7330
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy14c7330, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj14c7330
{
public:
    void Function14c7330() noexcept;

    std::uint64_t unk00;  // 00
    List14c7330    items;  // 08
};
