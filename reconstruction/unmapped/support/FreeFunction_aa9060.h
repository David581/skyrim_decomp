// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// ByteBoolaa9060, value, CheckOwnMembers_aa90c0, GetParent_ab16d0, CheckAllMembers_aa9060, a_class: GUESS(low)
#pragma once

#include "bshavok/hkClass.h"

// A one-byte boolean that functions return through memory.
struct ByteBoolaa9060
{
    ByteBoolaa9060(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

ByteBoolaa9060 CheckOwnMembers_aa90c0(const hkClass* a_class);  // callee at 0xaa90c0
const hkClass* GetParent_ab16d0(const hkClass* a_class);         // callee at 0xab16d0

// Tells whether the class and all its parents pass the check of their own members.
ByteBoolaa9060 CheckAllMembers_aa9060(const hkClass* a_class);  // compared: 0xaa9060
