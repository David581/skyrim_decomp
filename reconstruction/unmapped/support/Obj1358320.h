// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1358320, Base1358320, Part1358320, Holder1358320, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1358320
{
public:
    Base1358320();
    virtual ~Base1358320();  // 00
};

// A member with its own out-of-line destructor.
class Part1358320
{
public:
    Part1358320();
    ~Part1358320();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part1358320) == 0x1070, "Part1358320 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1358320
{
public:
    using Release = void (*)(void*);

    ~Holder1358320()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1358320) == 0x10, "Holder1358320 size");

class Obj1358320 : public Base1358320
{
public:
    Obj1358320();
    ~Obj1358320() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part1358320   part;      // 21FB8
    Holder1358320 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj1358320) == 0x23040, "Obj1358320 size");
