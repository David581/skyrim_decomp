// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1db5e0 InitItemPerkRankDataVisitor::Visit
// CI hash: 0x1db5e0 ?Visit@InitItemPerkRankDataVisitor@@UEAAIPEAURank_1db5e0@@@Z
// Adapted bodies: none
#include "InitItemPerkRankDataVisitor_1db5e0.h"

// The suggested destructor name conflicts with the entry argument and the visit result.
// Resolve a nonzero form identifier in place and continue the traversal.
std::uint32_t InitItemPerkRankDataVisitor::Visit(Rank_1db5e0* a_entry)
{
    if (a_entry) {
        const auto* form = owner;
        std::uint32_t id = a_entry->id;
        if (id && form) {
            ResolveId1db5e0(id, form->GetFile(-1));
            a_entry->perk = static_cast<Perk_1db5e0*>(
                CastForm1db5e0(LookupForm1db5e0(id), 0, g_formType1db5e0, g_perkType1db5e0, 0));
        }
    }
    return 1;
}
