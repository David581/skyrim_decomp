// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, FindBaseObjVisitor, Visit, QFoundObj, ItemChange: SYMBOLS(tesv-2013-map)
// InventoryChanges, IItemChangeVisitor, BSContainer, ForEachResult, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// foundObj, uniqueID: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "TESForm.h"

namespace SkyrimScript
{
    class FindBaseObjVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        explicit FindBaseObjVisitor(std::uint16_t id) : foundObj(nullptr), uniqueID(id) {}
        BSContainer::ForEachResult Visit(ItemChange& entry) override;

        TESForm* QFoundObj() const { return foundObj; }

    private:
        TESForm* foundObj;
        std::uint16_t uniqueID;
    };
}
