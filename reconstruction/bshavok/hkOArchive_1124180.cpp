// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1124180 hkOArchive_1124180::sub_140E79180
// CI hash: 0x1124180 ?sub_140E79180@hkOArchive_1124180@@SAXPEAV1@PEBX@Z
// Adapted bodies: none
#include "hkOArchive_1124180.h"

// Writes an object to an archive with the default layout. Does nothing without an archive or an object.
void hkOArchive_1124180::sub_140E79180(hkOArchive_1124180* a_archive, const void* a_object)
{
    if (a_archive) {
        if (a_object) {
            Objb2f450 layout;
            Function1159c20(a_archive, a_object, true, true, layout.Functionb2f450(&g_layout19e62c0).unk00, nullptr, 2);
        }
    }
}
