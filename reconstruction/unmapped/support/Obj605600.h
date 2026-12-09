// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x5ae6d0 (unmapped/support/Obj5ae6d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj605600, Member605600, Handle605600, Function605600, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Member605600
{
    std::uint64_t unk00;  // 00
};

void Handle605600(void* a_value, Member605600* a_member);

class Obj605600
{
public:
    void Function605600(void* a_value);

    std::uint64_t unk00;   // 00
    Member605600  member;  // 08
};
