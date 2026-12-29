// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: adapted from bhkLimitedHingeConstraint::Unk_2F and its helper CreateCinfo (reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp); the settings record is read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkFixedConstraint::Unk_2F, from CreateCinfo in reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp
// bhkFixedConstraint, bhkGenericConstraint, hkFixedConstraintCinfo: STANDIN EXE_RTTI
// CreateClone, Unk_2B, Unk_2C, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot names of the base classes NiObject and bhkSerializable
// CloneConstraintData, LoadBinary, SaveBinary, CreateConstraintData: GUESS(low); slot names of the included hkConstraintCinfo.h
// a_cloning, a_free, a_created, a_data, a_stream: GUESS(low); as in the merged headers of these classes
// hkFixedConstraintCinfo::hkFixedConstraintCinfo, hkFixedConstraintCinfo::unk28, hkFixedConstraintCinfo::unk2C, hkFixedConstraintCinfo::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkGenericConstraintCinfo_10c3600.h"

// The settings of a fixed constraint. Declared again because the merged views in hkFixedConstraintCinfo_10b8110.h and
// hkFixedConstraintCinfo_10b81e0.h do not have the three members at the end, which the constructor sets.
struct hkFixedConstraintCinfo : public hkGenericConstraintCinfo
{
    // Starts without constraint data and bodies, with both numbers at zero and unk30 set. guess: the two numbers are where
    // the vectors of the constraint begin.
    hkFixedConstraintCinfo() : hkGenericConstraintCinfo(), unk28(0), unk2C(0), unk30(true) {}

    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01, callee at 0x10b8110
    void LoadBinary(NiStream& a_stream) override;                                              // 02, callee at 0x10b81c0
    void SaveBinary(NiStream& a_stream) override;                                              // 03, callee at 0x10b81d0
    std::uint32_t CreateConstraintData() override;                                             // 04, callee at 0x10b81e0

    std::int32_t unk28;  // 28
    std::int32_t unk2C;  // 2C
    bool         unk30;  // 30
};
static_assert(offsetof(hkFixedConstraintCinfo, unk28) == 0x28, "hkFixedConstraintCinfo::unk28 offset");
static_assert(offsetof(hkFixedConstraintCinfo, unk2C) == 0x2C, "hkFixedConstraintCinfo::unk2C offset");
static_assert(offsetof(hkFixedConstraintCinfo, unk30) == 0x30, "hkFixedConstraintCinfo::unk30 offset");
static_assert(sizeof(hkFixedConstraintCinfo) == 0x38, "the allocation size the function requests");

// The wrapper of a constraint put together from parts. Declared again because the merged one in
// bhkLimitedHingeConstraint_108faa0.h comes with a second hkConstraintCinfo, which cannot stand beside the included one.
class bhkGenericConstraint : public bhkConstraint
{
public:
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, callee at 0x10c3880
    void Unk_2B(bool a_free) override;                           // 2B, callee at 0x10c3a70
    std::uint32_t Unk_2C() override;                             // 2C, callee at 0x10b8d30
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F, callee at 0x10c3980
};

// The wrapper of a constraint that holds two bodies in a fixed position to each other. Declared again because the merged
// one in bhkFixedConstraint.h does not have the function that fills the settings (0x1092320) in its base class.
class bhkFixedConstraint : public bhkGenericConstraint
{
public:
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, callee at 0x10b8510
    void Unk_2B(bool a_free) override;                           // 2B, callee at 0x10b8a30
    std::uint32_t Unk_2C() override;                             // 2C, callee at 0x10b8d20
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F, compared: 0x10b8930
};
static_assert(sizeof(bhkFixedConstraint) == 0x20, "bhkFixedConstraint size");
