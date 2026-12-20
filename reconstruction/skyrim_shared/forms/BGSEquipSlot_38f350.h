// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot, TESForm, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot::BGSEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24); BGSEquipSlot::ctor
// BGSEquipSlot::parentSlots, BGSEquipSlot::flags, FormType, kEquipSlot, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00, unknown08, unknown1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    kEquipSlot = 0x78
};

class TESForm
{
public:
    TESForm();           // external
    virtual ~TESForm();  // external

    std::uint8_t unknown08[0x12];  // 08
    FormType     formType;         // 1A
    std::uint8_t unknown1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // external
    ~BSTArrayHeapAllocator();  // external

    std::uint8_t unknown00[0x10];  // 00
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();  // external

    std::uint8_t unknown00[0x08];  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
class BSTArray :
    public BSTArrayHeapAllocator,
    public BSTArrayBase
{
public:
    BSTArray() :
        BSTArrayHeapAllocator(),
        BSTArrayBase()
    {
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BGSEquipSlot : public TESForm
{
public:
    BGSEquipSlot();           // compared: 0x38f350
    ~BGSEquipSlot() override; // external

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t           flags;        // 38
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
static_assert(offsetof(BGSEquipSlot, flags) == 0x38, "BGSEquipSlot::flags offset");
static_assert(sizeof(BGSEquipSlot) == 0x40, "BGSEquipSlot size");
