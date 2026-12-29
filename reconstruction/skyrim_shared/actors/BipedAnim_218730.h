// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESObjectARMO::Function27eae0, a_race, a_biped, a_arg4: GUESS(low)
// BipedAnim, BIPOBJECT: from skyrim_shared/actors/BipedAnim_21b5a0.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/actors/BipedAnim_21b5a0.h"

// A piece of armor.
class TESObjectARMO
{
public:
    void Function27eae0(const TESRace* a_race, BSTSmartPointer<BipedAnim>* a_biped, std::uint32_t a_arg4);  // callee at 0x27eae0
};
