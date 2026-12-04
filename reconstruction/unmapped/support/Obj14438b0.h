// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14438b0, Base14438b0, List14438b0, Release, data, release, list: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base14438b0
{
public:
    virtual ~Base14438b0();
};

class List14438b0
{
public:
    ~List14438b0();

    std::uint8_t unk0000[0x1070];  // 0000
};

class Obj14438b0 : public Base14438b0
{
public:
    using Release = void (*)(void*);

    ~Obj14438b0() override;

    std::uint8_t unk00008[0x21FB0];  // 00008
    List14438b0  list;               // 21FB8
    void*        data;               // 23028
    Release      release;            // 23030
    std::uint8_t unk23038[0x10];     // 23038
};

static_assert(sizeof(Obj14438b0) == 0x23048, "the deleting destructor frees 0x23048 bytes");
