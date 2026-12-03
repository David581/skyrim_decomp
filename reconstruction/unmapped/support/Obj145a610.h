// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj145a610, Base145a610, List145a610, Release, data, release, list: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base145a610
{
public:
    virtual ~Base145a610();
};

class List145a610
{
public:
    ~List145a610();

    std::uint8_t unk0000[0x1070];  // 0000
};

class Obj145a610 : public Base145a610
{
public:
    using Release = void (*)(void*);

    ~Obj145a610() override;

    std::uint8_t unk00008[0x21FB0];  // 00008
    List145a610  list;               // 21FB8
    void*        data;               // 23028
    Release      release;            // 23030
    std::uint8_t unk23038[0x10];     // 23038
};

static_assert(sizeof(Obj145a610) == 0x23048, "the deleting destructor frees 0x23048 bytes");
