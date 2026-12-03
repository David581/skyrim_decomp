// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj134ff50, Base134ff50, Part134ff50, Holder134ff50, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base134ff50
{
public:
    Base134ff50();
    virtual ~Base134ff50();  // 00
};

// A member with its own out-of-line destructor.
class Part134ff50
{
public:
    Part134ff50();
    ~Part134ff50();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part134ff50) == 0x1070, "Part134ff50 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder134ff50
{
public:
    using Release = void (*)(void*);

    ~Holder134ff50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder134ff50) == 0x10, "Holder134ff50 size");

class Obj134ff50 : public Base134ff50
{
public:
    Obj134ff50();
    ~Obj134ff50() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part134ff50   part;      // 21FB8
    Holder134ff50 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj134ff50) == 0x23040, "Obj134ff50 size");
