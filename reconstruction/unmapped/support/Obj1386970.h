// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1386970, Base1386970, Interface1386970, Holder1386970, Element1386970: GUESS(low) STANDIN; a class with a base, an abstract
// interface member and an array of two members; all classes and roles unknown
#pragma once

#include <array>
#include <cstdint>

class Base1386970
{
public:
    ~Base1386970();

    void* unk00;               // 00
    std::uint8_t unk08[0xE0];  // 08
};

class Interface1386970
{
public:
    virtual ~Interface1386970() {}
    virtual void Function08() = 0;

    void* unk08;  // 08
};

class Holder1386970 : public Interface1386970
{
public:
    void Function08() override;
};

class Element1386970
{
public:
    ~Element1386970();

    void* unk00;               // 00
    std::uint8_t unk08[0x38];  // 08
};

class Obj1386970 : public Base1386970
{
public:
    ~Obj1386970();  // compared: 0x1386970

    Holder1386970 unkE8;                     // E8
    std::array<Element1386970, 2> unkF8;     // F8
};
