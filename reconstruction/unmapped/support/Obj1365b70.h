// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1365b70, Base1365b70, Part1365b70, Holder1365b70, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1365b70
{
public:
    Base1365b70();
    virtual ~Base1365b70();  // 00
};

// A member with its own out-of-line destructor.
class Part1365b70
{
public:
    Part1365b70();
    ~Part1365b70();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1365b70) == 0x1070, "Part1365b70 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1365b70
{
public:
    using Release = void (*)(void*);

    ~Holder1365b70()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1365b70) == 0x10, "Holder1365b70 size");

class Obj1365b70 : public Base1365b70
{
public:
    Obj1365b70();
    ~Obj1365b70() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1365b70   part;      // 21FB8
    Holder1365b70 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1365b70) == 0x23040, "Obj1365b70 size");
