// Source exposure: mixed (the pinned image listing, its exception data and its run-time type information; skyrim/interface/FreeFunction_58bd60.h and the headers it includes, labelled there).
// Code origin: written from the pinned image listing; the first step follows the merged unmapped/support/FreeFunction_586e50.cpp and the last one the merged unmapped/support/CollectionOwner_590510.cpp (both CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5884e0 UpdateCollection5884e0
// CI hash: 0x5884e0 ?UpdateCollection5884e0@@YAXAEBVBSUserContentCollection@BSPlatform@@@Z
// Adapted bodies: the lookup in UpdateCollection5884e0, after Function586e50 of unmapped/support/FreeFunction_586e50.cpp; NotifyListeners5884e0, after NotifyListeners of unmapped/support/CollectionOwner_590510.cpp (both CC0-1.0)
#include "FreeFunction_5884e0.h"

// Tells the listeners of a kind of event about one collection.
inline void NotifyListeners5884e0(std::uint32_t a_kind, CollectionInfo5884e0& a_info, std::int32_t a_result)
{
    std::vector<CollectionInfo5884e0*> infos;
    infos.push_back(&a_info);
    Function15bb460(a_kind, infos, a_result);
}

// Brings the listed collection up to date with what the store says, or lists it when it is new, and then tells the listeners what the
// Creations menu shows about it.
void UpdateCollection5884e0(const BSPlatform::BSUserContentCollection& a_content)
{
    MarketplaceContentCollection* const item = Function5869a0(BSPlatform::TextPair(a_content.unkB0));
    if (!item) {
        Function58c8b0(a_content);
    } else {
        item->Slot07(a_content);
    }

    CollectionInfo5884e0 info(PartName(TextOf(BSPlatform::TextPair(a_content.unkB0).second)));
    FillCollectionInfo(a_content, info);
    NotifyListeners5884e0(kCollectionEvent, info, kNoFailure);
}
