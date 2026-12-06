// Near miss: 99.09% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6204c0 Character::Function6204c0
// Adapted bodies: none
#include "include/6204c0/Character_6204c0.h"

std::uint32_t Character::Function6204c0(const TESForm* form, std::uint32_t changeFlags)
{
    const std::uint32_t type = static_cast<std::uint32_t>(form->formType);
    const FormID id = form->formID;
    if (TESObjectREFR::IsReferenceFormType(type)) {
        if (TESDataHandler::singleton->IsFormIDCreated(id)) {
            return 5;
        }
        if (changeFlags & (TESObjectREFR::kCellChanged | TESObjectREFR::kPromoted)) {
            return 6;
        }
        if (changeFlags & (TESObjectREFR::kMoved | TESObjectREFR::kHavokMoved)) {
            return 4;
        }
    } else if (type == static_cast<std::uint32_t>(FormType::Cell) && HasChangeBit6204c0(changeFlags, kDetachTimeBit)) {
        if (HasChangeBit6204c0(changeFlags, kExteriorCharBit)) {
            return 1;
        }
        return HasChangeBit6204c0(changeFlags, kExteriorShortBit) ? 2 : 3;
    }
    return 0;
}
