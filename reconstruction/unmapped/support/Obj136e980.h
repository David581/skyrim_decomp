// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136e980, Base136e980, Part136e980, Holder136e980, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base136e980
{
public:
    Base136e980();
    virtual ~Base136e980();  // 00
};

// A member with its own out-of-line destructor.
class Part136e980
{
public:
    Part136e980();
    ~Part136e980();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part136e980) == 0x1070, "Part136e980 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder136e980
{
public:
    using Release = void (*)(void*);

    ~Holder136e980()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder136e980) == 0x10, "Holder136e980 size");

class Obj136e980 : public Base136e980
{
public:
    Obj136e980();
    ~Obj136e980() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part136e980   part;      // 21FB8
    Holder136e980 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj136e980) == 0x23040, "Obj136e980 size");
