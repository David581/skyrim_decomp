// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject_b5d8f0::editProperty: SYMBOLS(tesv-2013-map); hkpWorldObject::editProperty, the address suffix is added here
// hkpPropertyValue, hkpProperty, key, alignmentPadding, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, world, userData, collidable, multiThreadCheck, name, properties: CRASHLOGGER_PDB(59818@2026.10.24); the members have the prefix m_ and an offset there
// hkpWorldObject_b5d8f0: STANDIN GUESS(low); partial view up to the properties
// unk00, data, a_key, a_value: GUESS(low)
// unk0C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
// memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkpWorld;

struct hkpPropertyValue
{
    std::uint64_t data;  // 00
};

class hkpProperty
{
public:
    std::uint32_t    key;               // 00
    std::uint32_t    alignmentPadding;  // 04
    hkpPropertyValue value;             // 08
};
static_assert(sizeof(hkpProperty) == 0x10, "hkpProperty size");

// A partial view of hkpWorldObject: the merged hkpWorldObject_b5dc00.h leaves the property type open.
class hkpWorldObject_b5d8f0
{
public:
    // Replaces the value of the property with the key a_key, if the object has one.
    void editProperty(std::uint32_t a_key, hkpPropertyValue a_value);  // compared: 0xb5d8f0

    std::uint64_t        unk00;                   // 00; the base class
    std::uint16_t        memSizeAndFlags;         // 08
    std::uint16_t        referenceCount;          // 0A
    std::uint32_t        unk0C;                   // 0C
    hkpWorld*            world;                   // 10
    std::uint64_t        userData;                // 18
    std::uint8_t         collidable[0x80];        // 20
    std::uint8_t         multiThreadCheck[0x10];  // A0
    char*                name;                    // B0
    hkArray<hkpProperty> properties;              // B8
};
static_assert(offsetof(hkpWorldObject_b5d8f0, properties) == 0xB8, "hkpWorldObject_b5d8f0::properties offset");
