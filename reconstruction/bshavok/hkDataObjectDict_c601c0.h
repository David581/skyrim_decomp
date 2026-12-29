// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, Fallout 4 symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict_c601c0: EXE_RTTI; hkDataObjectDict, the address suffix is added here
// hkDataObjectDict_c601c0::sub_140B84120: CRASHLOGGER_PDB(59818@2026.10.24)
// kObject, a_name, a_object: GUESS(low)
// hkDataObjectDict_c60160, hkDataValue_c60160: from bshavok/hkDataObjectDict_c60160.h, labelled there
#pragma once

#include <cstdint>

#include "hkDataObjectDict_c60160.h"

// Adds the function that sets an object member.
class hkDataObjectDict_c601c0 : public hkDataObjectDict_c60160
{
public:
    // The kind of an object member, as FindMember wants it; the number is from the image.
    static constexpr std::uint32_t kObject = 8;

    void sub_140B84120(const void* a_name, hkDataValue_c60160* a_object);  // compared: 0xc601c0, slot 23 of the table
};
