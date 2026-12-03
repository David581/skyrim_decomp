// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328320 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Base1328840, Part1328840, Holder1328840, part, holder: GUESS(low) STANDIN; original owner is unknown
// Owner136a030: GUESS(low) STANDIN
#pragma once
#include "Obj1328840.h"

class Owner136a030 : public Base1328840
{
public:
    Owner136a030();
    ~Owner136a030() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1328840   part;      // 21FB8
    Holder1328840 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};
static_assert(sizeof(Owner136a030) == 0x23040, "Owner136a030 size");
