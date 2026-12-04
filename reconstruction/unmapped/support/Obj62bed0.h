// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj62bed0, Function62bed0, List62bed0, Visit, Visitor, DestroyAll, items, Destroy62bed0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy62bed0(void* a_item);

class List62bed0
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy62bed0, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj62bed0
{
public:
    void Function62bed0() noexcept;

    std::uint64_t unk00;  // 00
    List62bed0    items;  // 08
};
