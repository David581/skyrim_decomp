// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b7c10, Base13b7c10, Part13b7c10, Holder13b7c10, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13b7c10
{
public:
    Base13b7c10();
    virtual ~Base13b7c10();  // 00
};

// A member with its own out-of-line destructor.
class Part13b7c10
{
public:
    Part13b7c10();
    ~Part13b7c10();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13b7c10) == 0x1070, "Part13b7c10 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13b7c10
{
public:
    using Release = void (*)(void*);

    ~Holder13b7c10()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13b7c10) == 0x10, "Holder13b7c10 size");

class Obj13b7c10 : public Base13b7c10
{
public:
    Obj13b7c10();
    ~Obj13b7c10() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13b7c10   part;      // 21FB8
    Holder13b7c10 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13b7c10) == 0x23040, "Obj13b7c10 size");
