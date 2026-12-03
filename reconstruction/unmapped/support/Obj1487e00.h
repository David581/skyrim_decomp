// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1487e00, Base1487e00, Part1487e00, Holder1487e00, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1487e00
{
public:
    Base1487e00();
    virtual ~Base1487e00();  // 00
};

// A member with its own out-of-line destructor.
class Part1487e00
{
public:
    Part1487e00();
    ~Part1487e00();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1487e00) == 0x1070, "Part1487e00 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1487e00
{
public:
    using Release = void (*)(void*);

    ~Holder1487e00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1487e00) == 0x10, "Holder1487e00 size");

class Obj1487e00 : public Base1487e00
{
public:
    Obj1487e00();
    ~Obj1487e00() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1487e00   part;      // 21FB8
    Holder1487e00 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1487e00) == 0x23040, "Obj1487e00 size");
