// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bb610, Base13bb610, Part13bb610, Holder13bb610, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13bb610
{
public:
    Base13bb610();
    virtual ~Base13bb610();  // 00
};

// A member with its own out-of-line destructor.
class Part13bb610
{
public:
    Part13bb610();
    ~Part13bb610();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13bb610) == 0x1070, "Part13bb610 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13bb610
{
public:
    using Release = void (*)(void*);

    ~Holder13bb610()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13bb610) == 0x10, "Holder13bb610 size");

class Obj13bb610 : public Base13bb610
{
public:
    Obj13bb610();
    ~Obj13bb610() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13bb610   part;      // 21FB8
    Holder13bb610 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13bb610) == 0x23040, "Obj13bb610 size");
