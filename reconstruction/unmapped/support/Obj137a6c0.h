// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj137a6c0, Base137a6c0, Interface137a6c0, Holder137a6c0, Element137a6c0: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base137a6c0
{
public:
    ~Base137a6c0();

    void* unk00;               // 00
    std::uint8_t unk08[0xD8];  // 08
};

class Interface137a6c0
{
public:
    virtual ~Interface137a6c0() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder137a6c0 : public Interface137a6c0
{
public:
    void Function08() override;
};

class Element137a6c0
{
public:
    ~Element137a6c0();

    void* unk00;               // 00
    std::uint8_t unk08[0x10];  // 08
};

class Obj137a6c0 : public Base137a6c0
{
public:
    ~Obj137a6c0();  // compared: 0x137a6c0

    Holder137a6c0 unkE0;                     // E0
    std::array<Element137a6c0, 2> unkF0;     // F0
};
