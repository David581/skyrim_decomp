// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj136eda0, Base136eda0, Part136eda0, Holder136eda0, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base136eda0
{
public:
    Base136eda0();
    virtual ~Base136eda0();  // 00
};

// A member with its own out-of-line destructor.
class Part136eda0
{
public:
    Part136eda0();
    ~Part136eda0();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part136eda0) == 0x1070, "Part136eda0 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder136eda0
{
public:
    using Release = void (*)(void*);

    ~Holder136eda0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder136eda0) == 0x10, "Holder136eda0 size");

class Obj136eda0 : public Base136eda0
{
public:
    Obj136eda0();
    ~Obj136eda0() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part136eda0   part;      // 21FB8
    Holder136eda0 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj136eda0) == 0x23040, "Obj136eda0 size");
