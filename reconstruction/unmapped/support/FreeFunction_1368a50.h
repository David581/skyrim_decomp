// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: written from the pinned image listing; the form follows the merged FreeFunction_1367a70 and MakeSearchUrl in bssystem/BookmarkedContentRequest135f330.h.
// SPDX-License-Identifier: CC0-1.0
// MakeCollectionListUrl1368a50, CollectionListParams1368a50, MakeUrl13d2010, AddCollectionIds, a_params, a_url, a_ids, a_array, a_id: GUESS(low)
// g_path1af8258, g_name1af83e8: GUESS(low); texts of the image, named by address
// collectionIds, authorName, authorId, categories: GUESS(low); from the query names
// AppendCategories: declared and labelled in ContentFilters13d22f0.h
// url, AddString, a_category, a_path: GUESS(low)
// bnet::Url, QueryArray1406210, AddText, RangeList, count, OptionalText1334f00, InlineText1334f00, Category135f330, name, g_name1ae0c78, g_separator1b0fde6: declared and labelled in ContentFilters13d22f0.h and the headers it includes
// AppendArray, AppendList, AppendOptionalText, ContentFilters13d22f0, g_name1aed630, g_name1af8240: from unmapped/support/ContentFilters13d22f0.h, labelled there
#pragma once

#include "ContentFilters13d22f0.h"

#include <cstddef>
#include <cstdint>

extern const char g_path1af8258[];  // data at 0x1af8258, a path
extern const char g_name1af83e8[];  // data at 0x1af83e8, the name of a value

// What a request for a list of collections may ask for.
struct CollectionListParams1368a50 : public ContentFilters13d22f0
{
    RangeList<const char*, 4>                    collectionIds;  // 358
    OptionalText1334f00<InlineText1334f00<0x40>> authorName;     // 398
    OptionalText1334f00<InlineText1334f00<0x28>> authorId;       // 400
    RangeList<Category135f330, 4>                categories;     // 450
};
static_assert(offsetof(CollectionListParams1368a50, collectionIds) == 0x358, "CollectionListParams1368a50::collectionIds offset");
static_assert(offsetof(CollectionListParams1368a50, authorId) == 0x400, "CollectionListParams1368a50::authorId offset");
static_assert(offsetof(CollectionListParams1368a50, categories) == 0x450, "CollectionListParams1368a50::categories offset");

// Adds the ids of the collections to the query.
inline void AddCollectionIds(bnet::Url& a_url, const RangeList<const char*, 4>& a_ids)
{
    // One array with all the ids; AppendList adds nothing for an empty list.
    AppendList(a_url, g_name1af83e8, a_ids, [](QueryArray1406210& a_array, const char* a_id) {
        a_array.AddString(a_id);
    });
}

bnet::Url MakeUrl13d2010(const char* a_path, const ContentFilters13d22f0& a_params);  // callee at 0x13d2010
bnet::Url MakeCollectionListUrl1368a50(const CollectionListParams1368a50& a_params);  // compared: 0x1368a50
