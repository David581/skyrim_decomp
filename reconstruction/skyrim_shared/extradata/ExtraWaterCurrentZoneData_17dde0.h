// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraWaterCurrentZoneData, BSExtraData, TESObjectCELL: EXE_RTTI
// next, referenceToActionMap, cellAction, affectedCell, angularVelocity, linearVelocity, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceActionMap, ReferenceActionMap::Table, Table::~Table, Table::entries, Table::allocatorPad, CurrentAction, _pad00, _pad08, _capacity, _free, _good, _sentinel: GUESS(low); the map's storage part, released by an out-of-line destructor; the field names follow the community scatter table
#pragma once

#include <cstdint>

class TESObjectCELL;
struct CurrentAction;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A map from reference handles to current actions; everything after its first word is the
// storage part whose destructor frees the entries.
class ReferenceActionMap
{
public:
    class Table
    {
    public:
        ~Table();

        std::uint32_t _pad08;        // 08
        std::uint32_t _capacity;     // 0C
        std::uint32_t _free;         // 10
        std::uint32_t _good;         // 14
        const void*   _sentinel;     // 18
        std::uint64_t allocatorPad;  // 20
        void*         entries;       // 28
    };

    std::uint64_t _pad00;  // 00
    Table         table;   // 08
};

class BSExtraData
{
public:
    BSExtraData();
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraWaterCurrentZoneData : public BSExtraData
{
public:
    ExtraWaterCurrentZoneData();

    ReferenceActionMap referenceToActionMap;  // 10
    CurrentAction*     cellAction;            // 40
    TESObjectCELL*     affectedCell;          // 48
    NiPoint3           angularVelocity;       // 50
    NiPoint3           linearVelocity;        // 5C
};
static_assert(sizeof(ExtraWaterCurrentZoneData) == 0x68, "the deleting destructor frees 0x68 bytes");
