// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj135e820, Base135e820, Part135e820, Holder135e820, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base135e820
{
public:
    Base135e820();
    virtual ~Base135e820();  // 00
};

// A member with its own out-of-line destructor.
class Part135e820
{
public:
    Part135e820();
    ~Part135e820();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part135e820) == 0x1070, "Part135e820 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder135e820
{
public:
    using Release = void (*)(void*);

    ~Holder135e820()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder135e820) == 0x10, "Holder135e820 size");

class Obj135e820 : public Base135e820
{
public:
    Obj135e820();
    ~Obj135e820() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part135e820   part;      // 21FB8
    Holder135e820 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj135e820) == 0x23040, "Obj135e820 size");
