// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1425b80, Base1425b80, Part1425b80, Holder1425b80, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1425b80
{
public:
    Base1425b80();
    virtual ~Base1425b80();  // 00
};

// A member with its own out-of-line destructor.
class Part1425b80
{
public:
    Part1425b80();
    ~Part1425b80();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1425b80) == 0x1070, "Part1425b80 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1425b80
{
public:
    using Release = void (*)(void*);

    ~Holder1425b80()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1425b80) == 0x10, "Holder1425b80 size");

class Obj1425b80 : public Base1425b80
{
public:
    Obj1425b80();
    ~Obj1425b80() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1425b80   part;      // 21FB8
    Holder1425b80 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1425b80) == 0x23040, "Obj1425b80 size");
