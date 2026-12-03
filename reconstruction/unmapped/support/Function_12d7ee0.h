// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x12f1120 (unmapped/support/Function_12f1120): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_12d7ee0, Inner, Factory, VFunc00, VFunc08, VFunc10, VFunc18, Function12d7ee0, inner, unk4C0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_12d7ee0
{
public:
    struct Inner
    {
        std::uint8_t unk00[0x4C0];
        void* unk4C0;
    };
    static_assert(offsetof(Inner, unk4C0) == 0x4C0, "unk4C0 offset");

    struct Factory
    {
        virtual void VFunc00();
        virtual void VFunc08();
        virtual void VFunc10();
        virtual void VFunc18(Function_12d7ee0* a_target);
    };

    Function_12d7ee0* Function12d7ee0(void* a_value, Factory* a_factory);  // compared: 0x12d7ee0

    Inner* inner;  // 00
};
