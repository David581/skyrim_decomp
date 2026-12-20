// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12fa020, Base12fa020, Interface12fa020, Holder12fa020, Element12fa020: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base12fa020
{
public:
    ~Base12fa020();

    void* unk00;               // 00
    std::uint8_t unk08[0xE0];  // 08
};

class Interface12fa020
{
public:
    virtual ~Interface12fa020() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder12fa020 : public Interface12fa020
{
public:
    void Function08() override;
};

class Element12fa020
{
public:
    ~Element12fa020();

    void* unk00;               // 00
    std::uint8_t unk08[0x38];  // 08
};

class Obj12fa020 : public Base12fa020
{
public:
    ~Obj12fa020();  // compared: 0x12fa020

    Holder12fa020 unkE8;                     // E8
    std::array<Element12fa020, 2> unkF8;     // F8
};
