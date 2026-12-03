// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19ab60 (unmapped/support/Obj19ab60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4d2f10, Function4d2f10, List4d2f10, Visit, Visitor, DestroyAll, items, Destroy4d2f10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Destroy4d2f10(void* a_item);

class List4d2f10
{
public:
    using Visitor = void (*)(void*);

    void Visit(Visitor a_visitor, bool a_all);

    // Destroys every item; nothing may throw out of it.
    void DestroyAll() noexcept
    {
        Visit(&Destroy4d2f10, true);
    }

    std::uint64_t unk00;  // 00
};

class Obj4d2f10
{
public:
    void Function4d2f10() noexcept;

    std::uint64_t unk00;  // 00
    List4d2f10    items;  // 08
};
