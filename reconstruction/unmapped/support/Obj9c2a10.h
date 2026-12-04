// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9c2a10, Function9c2a10, List9c2a10, Visit, Visitor, DestroyAll, items, Destroy9c2a10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy9c2a10(void* a_item);

class List9c2a10
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy9c2a10, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj9c2a10
{
public:
    void Function9c2a10() noexcept;

    std::uint64_t unk00;  // 00
    List9c2a10    items;  // 08
};
