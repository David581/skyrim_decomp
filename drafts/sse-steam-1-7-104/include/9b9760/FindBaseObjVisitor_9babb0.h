// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: FindBaseObjVisitor::Visit was re-expressed from the repository base unit, reconstruction/bsscript/FindBaseObjVisitor_9babb0.cpp on origin/main at 2c13d0e338 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Anonymous namespace and visitor owner: EXE_RTTI SYMBOLS(tesv-2013-map)
// SkyrimScript, FindBaseObjVisitor, Visit, QFoundObj, ItemChange: SYMBOLS(tesv-2013-map)
// InventoryChanges, IItemChangeVisitor, BSContainer, ForEachResult, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10: GUESS(low) STANDIN; original member names unknown.
// local and parameter names: GUESS(low)
#pragma once

#include "InventoryChanges.h"

namespace SkyrimScript
{
    namespace
    {
        class FindBaseObjVisitor : public InventoryChanges::IItemChangeVisitor
        {
        public:
            explicit FindBaseObjVisitor(std::uint16_t id) : unk08(nullptr), unk10(id) {}
            BSContainer::ForEachResult Visit(ItemChange& entry) override;

            TESForm* QFoundObj() const { return unk08; }

        private:
            TESForm* unk08;
            std::uint16_t unk10;
        };

        // Return the base record when an inventory list has the requested unique ID.
        BSContainer::ForEachResult FindBaseObjVisitor::Visit(ItemChange& entry)
        {
            for (auto* node = entry.extraLists; node; node = node->next) {
                if (auto* extras = node->item) {
                    std::uint16_t id = 0;
                    std::uint32_t ownerID = 0;
                    extras->GetUniqueID(id, ownerID);
                    if (id == unk10) {
                        unk08 = entry.object;
                        return BSContainer::ForEachResult::kStop;
                    }
                }
            }
            return BSContainer::ForEachResult::kContinue;
        }
    }
}
