// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27d710 TESObjectARMO::TESObjectARMO
// CI hash: 0x27d710 ??0TESObjectARMO@@QEAA@XZ
// Adapted bodies: none
// kArmorForm: GUESS(low)
#include "TESObjectARMO_27d710.h"

// The form type of a piece of armor.
constexpr std::uint8_t kArmorForm = 0x1A;

// Starts an armor form without rating, template or enchantment charge; its parts set themselves up.
TESObjectARMO::TESObjectARMO()
{
    formType = kArmorForm;
    armorRating = 0;
    templateArmor = nullptr;
    amountofEnchantment = 0;
}
