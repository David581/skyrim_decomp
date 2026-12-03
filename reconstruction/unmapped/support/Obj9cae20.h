// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9cae20, Function9cae20, List9cae20, Visit, Visitor, DestroyAll, items, Destroy9cae20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy9cae20(void* a_item);

class List9cae20
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy9cae20, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj9cae20
{
public:
    void Function9cae20() noexcept;

    std::uint64_t unk00;  // 00
    List9cae20    items;  // 08
};
