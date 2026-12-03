// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134e400, Base134e400, Part134e400, Holder134e400, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base134e400
{
public:
    Base134e400();
    virtual ~Base134e400();  // 00
};

// A member with its own out-of-line destructor.
class Part134e400
{
public:
    Part134e400();
    ~Part134e400();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part134e400) == 0x1070, "Part134e400 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder134e400
{
public:
    using Release = void (*)(void*);

    ~Holder134e400()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder134e400) == 0x10, "Holder134e400 size");

class Obj134e400 : public Base134e400
{
public:
    Obj134e400();
    ~Obj134e400() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part134e400   part;      // 21FB8
    Holder134e400 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj134e400) == 0x23040, "Obj134e400 size");
