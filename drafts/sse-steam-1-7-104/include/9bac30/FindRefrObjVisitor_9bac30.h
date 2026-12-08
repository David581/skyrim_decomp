// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, FindRefrObjVisitor, Visit, QFoundObj, ItemChange: SYMBOLS(tesv-2013-map)
// Historical unnamed namespace and visitor owner: EXE_RTTI SYMBOLS(tesv-2013-map)
// External linkage: GUESS(low)
// InventoryChanges, IItemChangeVisitor, BSContainer, ForEachResult, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10: GUESS(low) STANDIN; original member names unknown.
// local and parameter names: GUESS(low)
#pragma once

#include "InventoryChanges.h"

namespace SkyrimScript
{
    // External linkage is a reconstruction choice. The 2013 linker map places FindRefrObjVisitor in an unnamed namespace.
    // The draft comparison binds only external function symbols.
    class FindRefrObjVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        explicit FindRefrObjVisitor(std::uint16_t id) : unk08(nullptr), unk10(id) {}
        BSContainer::ForEachResult Visit(ItemChange& entry) override;

        TESObjectREFR* QFoundObj() const { return unk08; }

    private:
        TESObjectREFR* unk08;
        std::uint16_t unk10;
    };
}
