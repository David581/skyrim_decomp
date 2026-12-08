// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR::Function2e5ac0, InventoryChanges2e5ac0::Function234b90, TESForm2e5ac0, TESContainer2e5ac0, TESObjectCONT2e5ac0, TESNPC2e5ac0, baseForm, formType, container: GUESS(low)
// TESObjectREFR::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESForm2e5ac0
{
public:
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

class TESContainer2e5ac0
{
public:
    std::uint8_t unk00[0x8];
};

class TESObjectCONT2e5ac0 : public TESForm2e5ac0
{
public:
    std::uint8_t       unk1B[0x15];
    // 30
    TESContainer2e5ac0 container;
};

class TESNPC2e5ac0 : public TESForm2e5ac0
{
public:
    std::uint8_t       unk1B[0x6D];
    // 88
    TESContainer2e5ac0 container;
};

class InventoryChanges2e5ac0
{
public:
    bool Function234b90();
};

class TESObjectREFR
{
public:
    InventoryChanges2e5ac0* GetInventoryChanges();
    // True when the base form has a container component and the reference's inventory answers yes.
    bool Function2e5ac0();  // compared: 0x2e5ac0

    std::uint8_t   unk00[0x40];
    // 40
    TESForm2e5ac0* baseForm;
};
