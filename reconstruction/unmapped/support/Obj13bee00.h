// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13bee00, Base13bee00, Part13bee00, Holder13bee00, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13bee00
{
public:
    Base13bee00();
    virtual ~Base13bee00();  // 00
};

// A member with its own out-of-line destructor.
class Part13bee00
{
public:
    Part13bee00();
    ~Part13bee00();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13bee00) == 0x1070, "Part13bee00 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13bee00
{
public:
    using Release = void (*)(void*);

    ~Holder13bee00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13bee00) == 0x10, "Holder13bee00 size");

class Obj13bee00 : public Base13bee00
{
public:
    Obj13bee00();
    ~Obj13bee00() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13bee00   part;      // 21FB8
    Holder13bee00 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13bee00) == 0x23040, "Obj13bee00 size");
