// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb50dd0, Baseb50dd0, Memberb50dd0, Constructb50dd0, Unk01, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Memberb50dd0
{
public:
    Memberb50dd0();  // out of line: returns its object and does nothing else

    std::uint64_t unk00;  // 00
};

class Baseb50dd0
{
public:
    Baseb50dd0() {}
    virtual ~Baseb50dd0() {}
    virtual void Unk01();

    std::uint8_t unk08[0x20];  // 08
    Memberb50dd0 member;       // 28
};

class Objb50dd0 : public Baseb50dd0
{
public:
    Objb50dd0() {}
    ~Objb50dd0() override {}
};
static_assert(sizeof(Objb50dd0) == 0x30, "Objb50dd0 size");

void Constructb50dd0(void* a_storage);
