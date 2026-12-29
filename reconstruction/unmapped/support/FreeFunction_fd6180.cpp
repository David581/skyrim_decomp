// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the read lock follows REntryCache in bssystem/EntryDBBase_20bd20.h.
// SPDX-License-Identifier: CC0-1.0
// 0xfd6180 Functionfd6180
// CI hash: 0xfd6180 ?Functionfd6180@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_fd6180.h"

// Shuts the texture database down: takes it out of the registry under its three file extensions, lets go of its entries, destroys it in place and deletes the object through which the scene library asks it for textures.
void Functionfd6180()
{
    MemoryContextScope scope(kTextureContextfd6180);

    TextureDBfd6180* removed;
    FindDatabaseece880(ResourceIDTable::GetIDs()[2].extension, &removed);
    FindDatabaseece880(ResourceIDTable::GetIDs()[1].extension, &removed);
    FindDatabaseece880(ResourceIDTable::GetIDs()[0].extension, &removed);

    g_textureDB31a4fb0->Slot01();
    t_unk9e5 = false;
    g_textureDB31a4fb0->Functionfd83c0(true);
    t_unk9e5 = false;
    g_textureDB31a4fb0->cache.ReleaseSettled();
    // NOTE: the original tests the pointer only here, after it has used it above.
    if (g_textureDB31a4fb0) {
        // the database lives in storage of its own, so only its destructor runs
        g_textureDB31a4fb0->~TextureDBfd6180();
        g_textureDB31a4fb0 = nullptr;
    }

    if (g_forwarder3327890 == g_textureDB331c518 && g_forwarder3327890) {
        g_textureDB331c518 = nullptr;
    }
    delete g_forwarder3327890;
}
