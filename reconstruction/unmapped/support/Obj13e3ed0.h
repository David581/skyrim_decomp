// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e3ed0, Base13e3ed0, Interface13e3ed0, Holder13e3ed0, Element13e3ed0: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base13e3ed0
{
public:
    ~Base13e3ed0();

    void* unk00;               // 00
    std::uint8_t unk08[0xE0];  // 08
};

class Interface13e3ed0
{
public:
    virtual ~Interface13e3ed0() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder13e3ed0 : public Interface13e3ed0
{
public:
    void Function08() override;
};

class Element13e3ed0
{
public:
    ~Element13e3ed0();

    void* unk00;               // 00
    std::uint8_t unk08[0x38];  // 08
};

class Obj13e3ed0 : public Base13e3ed0
{
public:
    ~Obj13e3ed0();  // compared: 0x13e3ed0

    Holder13e3ed0 unkE8;                     // E8
    std::array<Element13e3ed0, 2> unkF8;     // F8
};
