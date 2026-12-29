// Source exposure: mixed (CrashLogger PDB declarations; community declarations; the pinned image listing; through NiTransform_f09600.h, sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkLiquidAction, bhkLiquidAction::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateClone, Unk_2E, Unk_2F: overrides, declared in the included bhkSerializable_1082510.h, labelled there
// bhkLiquidAction::unk20, bhkLiquidAction::unk28, bhkLiquidAction::unk30, bhkLiquidAction::unk38, bhkLiquidAction::unk44, bhkLiquidAction::unk50, g_bhkLiquidActionCount_3338a70, a_cloning, a_cinfo, a_created: GUESS(low)
// bhkUnaryAction_1090d30, bhkCinfo: declared in the included bhkSerializable_1082510.h, labelled there
// NiPoint3, NiPoint3::ZERO: declared in the included gamebryo/nimain/NiTransform_f09600.h, labelled there
// Adapted bodies: none
#pragma once

#include "../gamebryo/nimain/NiTransform_f09600.h"
#include "bhkSerializable_1082510.h"

extern std::uint32_t g_bhkLiquidActionCount_3338a70;

// The action that makes a body behave as if it moved through a liquid.
class bhkLiquidAction : public bhkUnaryAction_1090d30
{
public:
    bhkLiquidAction();  // compared: 0x10bf080
    ~bhkLiquidAction() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void Unk_2E(bhkCinfo* a_cinfo) override;                      // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    NiPoint3      unk38;  // 38
    NiPoint3      unk44;  // 44
    bool          unk50;  // 50
};
static_assert(offsetof(bhkLiquidAction, unk50) == 0x50, "bhkLiquidAction::unk50 offset");
static_assert(sizeof(bhkLiquidAction) == 0x58, "bhkLiquidAction size");
