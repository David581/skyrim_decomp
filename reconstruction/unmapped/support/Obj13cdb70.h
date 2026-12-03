// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13cdb70, Base13cdb70, Part13cdb70, Holder13cdb70, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base13cdb70
{
public:
    Base13cdb70();
    virtual ~Base13cdb70();  // 00
};

// A member with its own out-of-line destructor.
class Part13cdb70
{
public:
    Part13cdb70();
    ~Part13cdb70();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part13cdb70) == 0x1070, "Part13cdb70 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13cdb70
{
public:
    using Release = void (*)(void*);

    ~Holder13cdb70()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder13cdb70) == 0x10, "Holder13cdb70 size");

class Obj13cdb70 : public Base13cdb70
{
public:
    Obj13cdb70();
    ~Obj13cdb70() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part13cdb70   part;      // 21FB8
    Holder13cdb70 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj13cdb70) == 0x23040, "Obj13cdb70 size");
