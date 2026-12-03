// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137fc40, Base137fc40, Part137fc40, Holder137fc40, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base137fc40
{
public:
    Base137fc40();
    virtual ~Base137fc40();  // 00
};

// A member with its own out-of-line destructor.
class Part137fc40
{
public:
    Part137fc40();
    ~Part137fc40();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part137fc40) == 0x1070, "Part137fc40 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder137fc40
{
public:
    using Release = void (*)(void*);

    ~Holder137fc40()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder137fc40) == 0x10, "Holder137fc40 size");

class Obj137fc40 : public Base137fc40
{
public:
    Obj137fc40();
    ~Obj137fc40() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part137fc40   part;      // 21FB8
    Holder137fc40 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj137fc40) == 0x23040, "Obj137fc40 size");
