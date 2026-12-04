// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8885e0, Base8885e0, Member8885e0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base8885e0
{
public:
    virtual ~Base8885e0();
};

class Member8885e0
{
public:
    Member8885e0();
    ~Member8885e0();

    std::uint64_t unk00;  // 00
};

class Obj8885e0 : public Base8885e0
{
public:
    Obj8885e0();
    ~Obj8885e0() override = default;

    std::uint8_t unk08[0x48];  // 08
    Member8885e0 member;       // 50
    std::uint8_t unk58[0x80];  // 58
};
static_assert(sizeof(Obj8885e0) == 0xD8, "the deleting destructor frees 0xD8 bytes");
