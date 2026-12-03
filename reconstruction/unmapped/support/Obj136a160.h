// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136a160, Base136a160, Part136a160, Holder136a160, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base136a160
{
public:
    Base136a160();
    virtual ~Base136a160();  // 00
};

// A member with its own out-of-line destructor.
class Part136a160
{
public:
    Part136a160();
    ~Part136a160();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part136a160) == 0x1070, "Part136a160 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder136a160
{
public:
    using Release = void (*)(void*);

    ~Holder136a160()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder136a160) == 0x10, "Holder136a160 size");

class Obj136a160 : public Base136a160
{
public:
    Obj136a160();
    ~Obj136a160() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part136a160   part;      // 21FB8
    Holder136a160 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj136a160) == 0x23040, "Obj136a160 size");
