// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143dce0, Base143dce0, Part143dce0, Holder143dce0, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base143dce0
{
public:
    Base143dce0();
    virtual ~Base143dce0();  // 00
};

// A member with its own out-of-line destructor.
class Part143dce0
{
public:
    Part143dce0();
    ~Part143dce0();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part143dce0) == 0x1070, "Part143dce0 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder143dce0
{
public:
    using Release = void (*)(void*);

    ~Holder143dce0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder143dce0) == 0x10, "Holder143dce0 size");

class Obj143dce0 : public Base143dce0
{
public:
    Obj143dce0();
    ~Obj143dce0() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part143dce0   part;      // 21FB8
    Holder143dce0 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj143dce0) == 0x23040, "Obj143dce0 size");
