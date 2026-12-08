// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae6d0 (unmapped/support/Obj5ae6d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9c5850, Member9c5850, Handle9c5850, Function9c5850, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Member9c5850
{
    std::uint64_t unk00;  // 00
};

void Handle9c5850(void* a_value, Member9c5850* a_member);

class Obj9c5850
{
public:
    void Function9c5850(void* a_value);

    std::uint64_t unk00;   // 00
    Member9c5850  member;  // 08
};
