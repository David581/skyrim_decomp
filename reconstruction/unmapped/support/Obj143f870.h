// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143f870, Base143f870, Part143f870, Holder143f870, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base143f870
{
public:
    Base143f870();
    virtual ~Base143f870();  // 00
};

// A member with its own out-of-line destructor.
class Part143f870
{
public:
    Part143f870();
    ~Part143f870();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part143f870) == 0x1070, "Part143f870 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder143f870
{
public:
    using Release = void (*)(void*);

    ~Holder143f870()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder143f870) == 0x10, "Holder143f870 size");

class Obj143f870 : public Base143f870
{
public:
    Obj143f870();
    ~Obj143f870() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part143f870   part;      // 21FB8
    Holder143f870 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj143f870) == 0x23040, "Obj143f870 size");
