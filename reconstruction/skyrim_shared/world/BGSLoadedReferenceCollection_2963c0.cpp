// Source exposure: mixed (sibling names through the merged units that the label lines name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2963c0 BGSLoadedReferenceCollection::CreateInstance
// CI hash: 0x2963c0 ?CreateInstance@BGSLoadedReferenceCollection@@SAXXZ
// Adapted bodies: none
#include "BGSLoadedReferenceCollection_2963c0.h"

// Makes the one collection of the game, with nine empty tables.
void BGSLoadedReferenceCollection::CreateInstance()
{
    AutoMemContext context(kMemoryContext);
    g_loadedReferences31a5730 = new BGSLoadedReferenceCollection;
}
