// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1356c20, Base1356c20, Part1356c20, Holder1356c20, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1356c20
{
public:
    Base1356c20();
    virtual ~Base1356c20();  // 00
};

// A member with its own out-of-line destructor.
class Part1356c20
{
public:
    Part1356c20();
    ~Part1356c20();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1356c20) == 0x1070, "Part1356c20 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1356c20
{
public:
    using Release = void (*)(void*);

    ~Holder1356c20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1356c20) == 0x10, "Holder1356c20 size");

class Obj1356c20 : public Base1356c20
{
public:
    Obj1356c20();
    ~Obj1356c20() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1356c20   part;      // 21FB8
    Holder1356c20 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1356c20) == 0x23040, "Obj1356c20 size");
