// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1370300, Base1370300, Part1370300, Holder1370300, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1370300
{
public:
    Base1370300();
    virtual ~Base1370300();  // 00
};

// A member with its own out-of-line destructor.
class Part1370300
{
public:
    Part1370300();
    ~Part1370300();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1370300) == 0x1070, "Part1370300 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1370300
{
public:
    using Release = void (*)(void*);

    ~Holder1370300()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1370300) == 0x10, "Holder1370300 size");

class Obj1370300 : public Base1370300
{
public:
    Obj1370300();
    ~Obj1370300() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1370300   part;      // 21FB8
    Holder1370300 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1370300) == 0x23040, "Obj1370300 size");
