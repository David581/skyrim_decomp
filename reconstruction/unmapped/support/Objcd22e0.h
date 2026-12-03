// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objcd22e0, Functioncd22e0, Listcd22e0, Visit, Visitor, DestroyAll, items, Destroycd22e0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroycd22e0(void* a_item);

class Listcd22e0
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroycd22e0, true);
    }

    std::uint64_t unk00;  // 00
};

class Objcd22e0
{
public:
    void Functioncd22e0() noexcept;

    std::uint64_t unk00;  // 00
    Listcd22e0    items;  // 08
};
