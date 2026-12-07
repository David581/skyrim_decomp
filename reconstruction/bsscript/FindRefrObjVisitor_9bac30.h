// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, FindRefrObjVisitor, Visit, QFoundObj, ItemChange: SYMBOLS(tesv-2013-map)
// InventoryChanges, IItemChangeVisitor, BSContainer, ForEachResult, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// foundObj, uniqueID: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/TESForm.h"

namespace SkyrimScript
{
    class FindRefrObjVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        explicit FindRefrObjVisitor(std::uint16_t id) : foundObj(nullptr), uniqueID(id) {}
        BSContainer::ForEachResult Visit(ItemChange& entry) override;

        TESObjectREFR* QFoundObj() const { return foundObj; }

    private:
        TESObjectREFR* foundObj;
        std::uint16_t uniqueID;
    };
}
