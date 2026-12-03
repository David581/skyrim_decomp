// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139f990, Base139f990, Part139f990, Holder139f990, part, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base139f990
{
public:
    Base139f990();
    virtual ~Base139f990();  // 00
};

// A member with its own out-of-line destructor.
class Part139f990
{
public:
    Part139f990();
    ~Part139f990();

    std::uint8_t unk0000[0x1070];  // 0000
};

static_assert(sizeof(Part139f990) == 0x1070, "Part139f990 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder139f990
{
public:
    using Release = void (*)(void*);

    ~Holder139f990()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder139f990) == 0x10, "Holder139f990 size");

class Obj139f990 : public Base139f990
{
public:
    Obj139f990();
    ~Obj139f990() override;

    std::uint8_t  unk00008[0x21FB0];  // 00008
    Part139f990   part;      // 21FB8
    Holder139f990 holder;    // 23028
    std::uint64_t unk23038;  // 23038
};

static_assert(sizeof(Obj139f990) == 0x23040, "Obj139f990 size");
