// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130a2e0, Base130a2e0, Interface130a2e0, Holder130a2e0, Element130a2e0: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base130a2e0
{
public:
    ~Base130a2e0();

    void* unk00;               // 00
    std::uint8_t unk08[0xD8];  // 08
};

class Interface130a2e0
{
public:
    virtual ~Interface130a2e0() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder130a2e0 : public Interface130a2e0
{
public:
    void Function08() override;
};

class Element130a2e0
{
public:
    ~Element130a2e0();

    void* unk00;               // 00
    std::uint8_t unk08[0x10];  // 08
};

class Obj130a2e0 : public Base130a2e0
{
public:
    ~Obj130a2e0();  // compared: 0x130a2e0

    Holder130a2e0 unkE0;                     // E0
    std::array<Element130a2e0, 2> unkF0;     // F0
};
