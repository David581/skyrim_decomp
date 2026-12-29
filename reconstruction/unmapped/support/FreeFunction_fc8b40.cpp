// Source exposure: mixed (the pinned image listing; community declarations, symbol-file names and CrashLogger PDB names through bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/FreeFunction_50a8b0.cpp (this project) and checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfc8b40 Functionfc8b40
// CI hash: 0xfc8b40 ?Functionfc8b40@@YAXXZ
// Adapted bodies: Functionfc8b40, adapted from Function50a8b0 (reconstruction/unmapped/support/FreeFunction_50a8b0.cpp).
#include "FreeFunction_fc8b40.h"

// Constructs the resource entry database singleton if absent, assigns its root location, and registers its extension.
void Functionfc8b40()
{
    using Database = BSResource::EntryDB<Traits_fc8b40>;

    BSResource::Location* location;
    GetLocation_ece4c0(location, false);
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage_fc8b40) Database;
    }
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension_fc8b40, Database::GetSingleton());
}
