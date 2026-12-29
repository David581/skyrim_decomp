// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: written from the pinned image listing; the form follows the merged FreeFunction_1367a70 and MakeSearchUrl in bssystem/BookmarkedContentRequest135f330.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the lists follow MakeSearchUrl in bssystem/BookmarkedContentRequest135f330.h (CC0-1.0).
// 0x1368a50 MakeCollectionListUrl1368a50
// CI hash: 0x1368a50 ?MakeCollectionListUrl1368a50@@YA?AVUrl@bnet@@AEBUCollectionListParams1368a50@@@Z
#include "FreeFunction_1368a50.h"

// Puts the address of a request for a list of collections together: the common part, then every value that the caller has given.
bnet::Url MakeCollectionListUrl1368a50(const CollectionListParams1368a50& a_params)
{
    bnet::Url url = MakeUrl13d2010(g_path1af8258, a_params);
    AddCollectionIds(url, a_params.collectionIds);
    AppendOptionalText(url, g_name1af8240, a_params.authorName);
    AppendOptionalText(url, g_name1aed630, a_params.authorId);
    if (a_params.categories.count) {
        // The category names, as AppendCategories in ContentFilters13d22f0.h writes them. Every caller gives AddText the separator,
        // although its body leaves that parameter unused.
        AppendArray(url, g_name1ae0c78, a_params.categories, [](QueryArray1406210& a_array, const Category135f330& a_category) {
            a_array.AddText(a_category.name, g_separator1b0fde6);
        });
    }
    return url;
}
