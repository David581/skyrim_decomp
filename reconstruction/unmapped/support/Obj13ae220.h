// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ae220, Base13ae220, Part13ae220, Holder13ae220, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13ae220
{
public:
    Base13ae220();
    virtual ~Base13ae220();  // 00
};

// A member with its own out-of-line destructor.
class Part13ae220
{
public:
    Part13ae220();
    ~Part13ae220();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13ae220) == 0x1070, "Part13ae220 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13ae220
{
public:
    using Release = void (*)(void*);

    ~Holder13ae220()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13ae220) == 0x10, "Holder13ae220 size");

class Obj13ae220 : public Base13ae220
{
public:
    Obj13ae220();
    ~Obj13ae220() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13ae220   part;      // 21FB8
    Holder13ae220 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13ae220) == 0x23040, "Obj13ae220 size");
