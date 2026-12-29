// Source exposure: mixed (the pinned image listing; through the included headers, the executable's run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names and locations in the FNV and FO3 siblings).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackfileOptions_b98100, userTag, layoutRules, unk08, unk09, contentsVersion: GUESS(low) STANDIN; the record of the merged PackfileOptions_c768d0.h
// SnapshotFlags_b98100, Flags_b98100, storage, any, a_bits, a_mask, kText, kPackfile, Functionc2b360, Functionb98100, a_object, a_class, a_writer, a_options, a_flags, a_unk28, a_listener, ownListener, listener, flags, options, result: GUESS(low)
// hkClass, hkStreamWriter: CRASHLOGGER_PDB(59818@2026.10.24); declared only. hkBool, hkpHavokSnapshot, ConvertListener, Objb2f430, Functionb2f430, ExportNativeWorld_c2b500: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/DataWorldNative_c2b500.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkpHavokSnapshot_b97b50.h"
#include "unmapped/support/Objb2f430.h"

class hkClass;
class hkStreamWriter;

// What the caller chooses for a packfile. Declared again because PackfileOptions_c768d0.h has one number where the callee at
// 0xc2b360 changes a single byte in its copy of the options, and because that header has no constructor.
struct PackfileOptions_b98100
{
    // Starts with the layout Objb2f430 gives and both switches off.
    PackfileOptions_b98100() :
        userTag(0)
    {
        layoutRules.Functionb2f430();
        unk08 = false;
        unk09 = false;
        contentsVersion = nullptr;
    }

    std::int32_t userTag;          // 00
    Objb2f430    layoutRules;      // 04
    bool         unk08;            // 08
    bool         unk09;            // 09
    const char*  contentsVersion;  // 10
};
static_assert(offsetof(PackfileOptions_b98100, unk08) == 0x8, "unk08 offset");
static_assert(offsetof(PackfileOptions_b98100, contentsVersion) == 0x10, "contentsVersion offset");
static_assert(sizeof(PackfileOptions_b98100) == 0x18, "PackfileOptions_b98100 size");

// A set of flag bits, passed by value. Not the merged hkFlags templates: those have no constructor, and the one in
// hkClass_ab1660.h has no way to test a bit.
struct Flags_b98100
{
    Flags_b98100(std::uint32_t a_bits) :
        storage(a_bits)
    {}

    // Tells whether one of the given bits is set.
    bool any(std::uint32_t a_mask) const { return (storage & a_mask) != 0; }

    std::uint32_t storage;  // 00
};
static_assert(sizeof(Flags_b98100) == 0x4, "Flags_b98100 size");

// The bits Functionb98100 reads. The callees get only the first, at the same place.
enum SnapshotFlags_b98100 : std::uint32_t
{
    kText = 1,
    kPackfile = 2
};

// Writes an object as a packfile; answers 0 when it worked.
std::int32_t Functionc2b360(const void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, const PackfileOptions_b98100& a_options,
    hkpHavokSnapshot::ConvertListener* a_listener, Flags_b98100 a_flags);  // callee at 0xc2b360

// Writes an object and answers whether that worked. a_unk28 is not read.
hkBool Functionb98100(void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, Flags_b98100 a_flags, const void* a_unk28,
    hkpHavokSnapshot::ConvertListener* a_listener);  // compared: 0xb98100
