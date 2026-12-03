// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139d680, Base139d680, Part139d680, Holder139d680, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base139d680
{
public:
    Base139d680();
    virtual ~Base139d680();  // 00
};

// A member with its own out-of-line destructor.
class Part139d680
{
public:
    Part139d680();
    ~Part139d680();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part139d680) == 0x1070, "Part139d680 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder139d680
{
public:
    using Release = void (*)(void*);

    ~Holder139d680()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder139d680) == 0x10, "Holder139d680 size");

class Obj139d680 : public Base139d680
{
public:
    Obj139d680();
    ~Obj139d680() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part139d680   part;      // 21FB8
    Holder139d680 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj139d680) == 0x23040, "Obj139d680 size");
