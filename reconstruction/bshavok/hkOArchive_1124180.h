// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkOArchive_1124180, hkOArchive_1124180::sub_140E79180: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkOArchive there
// Function1159c20, g_layout19e62c0, a_archive, a_object, unk2, unk3, a_layout, unk5, unk6: GUESS(low)
#pragma once

#include <cstdint>

#include "../unmapped/support/Objb2f450.h"
#include "hkOArchive_ab7970.h"

extern DataAb2f450 g_layout19e62c0;  // rva: 0x19e62c0, four bytes that describe a platform's object layout

// The merged hkOArchive lacks these functions.
class hkOArchive_1124180 : public hkOArchive
{
public:
    static void sub_140E79180(hkOArchive_1124180* a_archive, const void* a_object);  // compared: 0x1124180

    // callee at 0x1159c20, writes a tagged object
    static void Function1159c20(hkOArchive_1124180* a_archive, const void* a_object, bool unk2, bool unk3, std::uint32_t a_layout, const void* unk5, std::int32_t unk6);
};
