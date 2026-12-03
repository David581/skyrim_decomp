// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139d600, Base139d600, Part139d600, Holder139d600, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base139d600
{
public:
    Base139d600();
    virtual ~Base139d600();  // 00
};

// A member with its own out-of-line destructor.
class Part139d600
{
public:
    Part139d600();
    ~Part139d600();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part139d600) == 0x1070, "Part139d600 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder139d600
{
public:
    using Release = void (*)(void*);

    ~Holder139d600()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder139d600) == 0x10, "Holder139d600 size");

class Obj139d600 : public Base139d600
{
public:
    Obj139d600();
    ~Obj139d600() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part139d600   part;      // 21FB8
    Holder139d600 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj139d600) == 0x23040, "Obj139d600 size");
