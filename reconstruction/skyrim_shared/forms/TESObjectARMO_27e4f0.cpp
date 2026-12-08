// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27e4f0 TESObjectARMO::Copy
// Adapted bodies: none
#include "TESObjectARMO_27e4f0.h"

namespace
{
    constexpr std::uint8_t kArmorFormType = 0x1A;
}

void TESObjectARMO::Copy(TESForm* a_srcForm)
{
    if (a_srcForm && a_srcForm->formType == kArmorFormType) {
        TESObjectARMO* src = static_cast<TESObjectARMO*>(a_srcForm);
        TESForm::Copy(a_srcForm);
        Function27e540(src);
        templateArmor = src->templateArmor;
    }
}
