// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x25d660 (unmapped/support/Obj25d660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc3f440, Basec3f440, Memberc3f440, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Basec3f440
{
public:
    ~Basec3f440();

    std::uint64_t unk00;  // 00
};

class Memberc3f440
{
public:
    ~Memberc3f440();

    std::uint64_t unk00;  // 00
};

class Objc3f440 : public Basec3f440
{
public:
    ~Objc3f440();

    Memberc3f440 member;  // 08
};
