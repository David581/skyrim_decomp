// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a9140, Base13a9140, Part13a9140, Holder13a9140, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13a9140
{
public:
    Base13a9140();
    virtual ~Base13a9140();  // 00
};

// A member with its own out-of-line destructor.
class Part13a9140
{
public:
    Part13a9140();
    ~Part13a9140();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13a9140) == 0x1070, "Part13a9140 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13a9140
{
public:
    using Release = void (*)(void*);

    ~Holder13a9140()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13a9140) == 0x10, "Holder13a9140 size");

class Obj13a9140 : public Base13a9140
{
public:
    Obj13a9140();
    ~Obj13a9140() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13a9140   part;      // 21FB8
    Holder13a9140 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13a9140) == 0x23040, "Obj13a9140 size");
