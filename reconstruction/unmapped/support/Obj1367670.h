// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1367670, Base1367670, Part1367670, Holder1367670, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1367670
{
public:
    Base1367670();
    virtual ~Base1367670();  // 00
};

// A member with its own out-of-line destructor.
class Part1367670
{
public:
    Part1367670();
    ~Part1367670();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1367670) == 0x1070, "Part1367670 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1367670
{
public:
    using Release = void (*)(void*);

    ~Holder1367670()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1367670) == 0x10, "Holder1367670 size");

class Obj1367670 : public Base1367670
{
public:
    Obj1367670();
    ~Obj1367670() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1367670   part;      // 21FB8
    Holder1367670 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1367670) == 0x23040, "Obj1367670 size");
