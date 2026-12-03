// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137d5a0, Base137d5a0, Part137d5a0, Holder137d5a0, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base137d5a0
{
public:
    Base137d5a0();
    virtual ~Base137d5a0();  // 00
};

// A member with its own out-of-line destructor.
class Part137d5a0
{
public:
    Part137d5a0();
    ~Part137d5a0();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part137d5a0) == 0x1070, "Part137d5a0 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder137d5a0
{
public:
    using Release = void (*)(void*);

    ~Holder137d5a0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder137d5a0) == 0x10, "Holder137d5a0 size");

class Obj137d5a0 : public Base137d5a0
{
public:
    Obj137d5a0();
    ~Obj137d5a0() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part137d5a0   part;      // 21FB8
    Holder137d5a0 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj137d5a0) == 0x23040, "Obj137d5a0 size");
