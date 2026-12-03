// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj143ef00, Base143ef00, Part143ef00, Holder143ef00, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base143ef00
{
public:
    Base143ef00();
    virtual ~Base143ef00();  // 00
};

// A member with its own out-of-line destructor.
class Part143ef00
{
public:
    Part143ef00();
    ~Part143ef00();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part143ef00) == 0x1070, "Part143ef00 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder143ef00
{
public:
    using Release = void (*)(void*);

    ~Holder143ef00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder143ef00) == 0x10, "Holder143ef00 size");

class Obj143ef00 : public Base143ef00
{
public:
    Obj143ef00();
    ~Obj143ef00() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part143ef00   part;      // 21FB8
    Holder143ef00 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj143ef00) == 0x23040, "Obj143ef00 size");
