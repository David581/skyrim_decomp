// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f9ed0, Base12f9ed0, Interface12f9ed0, Holder12f9ed0, Element12f9ed0: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base12f9ed0
{
public:
    ~Base12f9ed0();

    void* unk00;               // 00
    std::uint8_t unk08[0xE0];  // 08
};

class Interface12f9ed0
{
public:
    virtual ~Interface12f9ed0() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder12f9ed0 : public Interface12f9ed0
{
public:
    void Function08() override;
};

class Element12f9ed0
{
public:
    ~Element12f9ed0();

    void* unk00;               // 00
    std::uint8_t unk08[0x38];  // 08
};

class Obj12f9ed0 : public Base12f9ed0
{
public:
    ~Obj12f9ed0();  // compared: 0x12f9ed0

    Holder12f9ed0 unkE8;                     // E8
    std::array<Element12f9ed0, 2> unkF8;     // F8
};
