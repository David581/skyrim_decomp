// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137d620, Base137d620, Part137d620, Holder137d620, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base137d620
{
public:
    Base137d620();
    virtual ~Base137d620();  // 00
};

// A member with its own out-of-line destructor.
class Part137d620
{
public:
    Part137d620();
    ~Part137d620();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part137d620) == 0x1070, "Part137d620 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder137d620
{
public:
    using Release = void (*)(void*);

    ~Holder137d620()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder137d620) == 0x10, "Holder137d620 size");

class Obj137d620 : public Base137d620
{
public:
    Obj137d620();
    ~Obj137d620() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part137d620   part;      // 21FB8
    Holder137d620 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj137d620) == 0x23040, "Obj137d620 size");
