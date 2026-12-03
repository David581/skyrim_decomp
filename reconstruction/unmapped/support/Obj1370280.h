// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1370280, Base1370280, Part1370280, Holder1370280, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1370280
{
public:
    Base1370280();
    virtual ~Base1370280();  // 00
};

// A member with its own out-of-line destructor.
class Part1370280
{
public:
    Part1370280();
    ~Part1370280();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1370280) == 0x1070, "Part1370280 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1370280
{
public:
    using Release = void (*)(void*);

    ~Holder1370280()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1370280) == 0x10, "Holder1370280 size");

class Obj1370280 : public Base1370280
{
public:
    Obj1370280();
    ~Obj1370280() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1370280   part;      // 21FB8
    Holder1370280 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1370280) == 0x23040, "Obj1370280 size");
