// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136c740, Base136c740, Part136c740, Holder136c740, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base136c740
{
public:
    Base136c740();
    virtual ~Base136c740();  // 00
};

// A member with its own out-of-line destructor.
class Part136c740
{
public:
    Part136c740();
    ~Part136c740();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part136c740) == 0x1070, "Part136c740 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder136c740
{
public:
    using Release = void (*)(void*);

    ~Holder136c740()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder136c740) == 0x10, "Holder136c740 size");

class Obj136c740 : public Base136c740
{
public:
    Obj136c740();
    ~Obj136c740() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part136c740   part;      // 21FB8
    Holder136c740 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj136c740) == 0x23040, "Obj136c740 size");
