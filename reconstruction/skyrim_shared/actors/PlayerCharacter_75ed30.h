// Source exposure: mixed (community headers; permitted sibling source; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (sibling shape, cited); names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator=, the same memberwise shape as the cited sibling body
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// PlayerCharacter: EXE_RTTI; the function sits in its vtable for the subobject at 0xC0, where NG places ActorState from runtime 1.6.629 on
// PlayerCharacter::Unk_04: OBSERVED; the compared function sits in slot 04 of that vtable
// IMovementState, Unk_01, Unk_02, Unk_03, Unk_04, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial vtable
// TESObjectREFR, OBJ_REFR::angle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); angle is data (0x40) plus 0x08, after objectReference
// TESObjectREFR::unk08, TESObjectREFR::unk54: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class IMovementState
{
public:
    virtual ~IMovementState();             // 00
    virtual void Unk_01();                 // 01
    virtual void Unk_02();                 // 02
    virtual void Unk_03();                 // 03
    virtual void Unk_04(NiPoint3& a_out);  // 04
};

// Stands in for the reference/actor chain in front of the movement-state subobject.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk08[0x40];
    NiPoint3     angle;  // 48
    std::uint8_t unk54[0xC0 - 0x54];
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");
static_assert(sizeof(TESObjectREFR) == 0xC0, "stand-in prefix size");

class PlayerCharacter : public TESObjectREFR, public IMovementState
{
public:
    void Unk_04(NiPoint3& a_out) override;  // compared: 0x75ed30
};
