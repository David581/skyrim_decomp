// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkGroupConstraint: EXE_RTTI
// CreateClone, Unk_2B, Unk_2C, Unk_2F: overrides, declared in the included bhkSerializable_1082510.h, labelled there
// g_bhkGroupConstraintCount_3338980, unk20, a_info, a_cloning, a_free, a_created: GUESS(low)
// bhkConstraint_1092200, hkConstraintCinfo_1092200: declared in the included bhkConstraint_1092200.h, labelled there
// Adapted bodies: none
#pragma once

#include "bhkConstraint_1092200.h"

extern std::uint32_t g_bhkGroupConstraintCount_3338980;

class bhkGroupConstraint : public bhkConstraint_1092200
{
public:
    explicit bhkGroupConstraint(hkConstraintCinfo_1092200& a_info);  // compared: 0x10b70e0
    ~bhkGroupConstraint() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2B(bool a_free) override;                           // 2B
    std::uint32_t Unk_2C() override;                             // 2C
    bhkCinfo* Unk_2F(bool& a_created) override;                  // 2F

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(bhkGroupConstraint) == 0x28, "bhkGroupConstraint size");
