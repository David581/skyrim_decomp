// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136d930, Base136d930, Part136d930, Holder136d930, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base136d930
{
public:
    Base136d930();
    virtual ~Base136d930();  // 00
};

// A member with its own out-of-line destructor.
class Part136d930
{
public:
    Part136d930();
    ~Part136d930();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part136d930) == 0x1070, "Part136d930 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder136d930
{
public:
    using Release = void (*)(void*);

    ~Holder136d930()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder136d930) == 0x10, "Holder136d930 size");

class Obj136d930 : public Base136d930
{
public:
    Obj136d930();
    ~Obj136d930() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part136d930   part;      // 21FB8
    Holder136d930 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj136d930) == 0x23040, "Obj136d930 size");
