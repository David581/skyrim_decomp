// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1351390, Base1351390, Part1351390, Holder1351390, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1351390
{
public:
    Base1351390();
    virtual ~Base1351390();  // 00
};

// A member with its own out-of-line destructor.
class Part1351390
{
public:
    Part1351390();
    ~Part1351390();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1351390) == 0x1070, "Part1351390 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1351390
{
public:
    using Release = void (*)(void*);

    ~Holder1351390()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1351390) == 0x10, "Holder1351390 size");

class Obj1351390 : public Base1351390
{
public:
    Obj1351390();
    ~Obj1351390() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1351390   part;      // 21FB8
    Holder1351390 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1351390) == 0x23040, "Obj1351390 size");
