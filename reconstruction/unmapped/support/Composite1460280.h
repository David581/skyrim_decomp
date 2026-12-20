// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Composite1460280, CompositeBase1460280, CompositeMid1460280, MemberE01460280, ElemE81460280, MemberE81460280, MemberE8Base1460280: STANDIN GUESS(low)
// unk00, unk08, unk18, unk20, unkE0, unkE8, Slot00, MidSlot00, ElemSlot00, BaseSlot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberE01460280 {
    MemberE01460280();
    ~MemberE01460280();
    std::uint8_t unk00[0x08];
};
static_assert(sizeof(MemberE01460280) == 0x08, "MemberE01460280 is 0x08 bytes");

class ElemE81460280 {
public:
    ElemE81460280();
    ~ElemE81460280();
    virtual void ElemSlot00();
    std::uint8_t unk08[0x38];
};
static_assert(sizeof(ElemE81460280) == 0x40, "ElemE81460280 is 0x40 bytes");

// The target unwinds a partly built unkE8 through this base's own destructor.
class MemberE8Base1460280 {
public:
    ~MemberE8Base1460280();
    virtual void BaseSlot00();
};

class MemberE81460280 : public MemberE8Base1460280 {
public:
    virtual void Slot00();
    std::int32_t  unk08 = 0;
    ElemE81460280 elems[2];
};
static_assert(offsetof(MemberE81460280, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(MemberE81460280, elems) == 0x10, "elems sits at 0x10");

class CompositeBase1460280 {
public:
    CompositeBase1460280();
    ~CompositeBase1460280();
    virtual void Slot00();
    std::uint8_t unk08[0x10];
};

class CompositeMidBase1460280 {
public:
    virtual void MidSlot00();
    std::uint8_t unk08[0xC0];
};

class CompositeMid1460280 : public CompositeBase1460280, public CompositeMidBase1460280 {
public:
    ~CompositeMid1460280();
    MemberE01460280 unkE0;
};
static_assert(offsetof(CompositeMid1460280, unkE0) == 0xE0, "unkE0 sits at 0xE0");

class Composite1460280 : public CompositeMid1460280 {
public:
    // Constructs the composite object and its embedded sub-objects.
    Composite1460280();  // compared: 0x1460280
    MemberE81460280 unkE8;
};
static_assert(offsetof(Composite1460280, unkE8) == 0xE8, "unkE8 sits at 0xE8");
