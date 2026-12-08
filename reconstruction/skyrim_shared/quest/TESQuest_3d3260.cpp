// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x3d3260 TESQuest::GetRefAliasByID
// Adapted bodies: none
#include "TESQuest_3d3260.h"

// Finds the first alias with the given ID and returns it when its type is the reference alias type, else null.
BGSRefAlias* TESQuest::GetRefAliasByID(std::uint32_t a_aliasID) const
{
    BGSBaseAlias* found = nullptr;
    for (std::uint32_t index = 0; index < aliases._size; ++index) {
        BGSBaseAlias* alias = aliases._data[index];
        if (alias && alias->aliasID == a_aliasID) {
            found = alias;
            break;
        }
    }

    BGSRefAlias* result = nullptr;
    if (found && found->QType()._data == BGSRefAlias::refAliasType._data) {
        result = static_cast<BGSRefAlias*>(found);
    }
    return result;
}
