// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; the first bases are the ones the merged header declares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectListItem_451520, IPackageData_451520: STANDIN EXE_RTTI; the classes ObjectListItem and IPackageData of ObjectListItem_451420.h, whose IPackageData ends with the slot before this one
// IPackageData_451520::LoadBuffer, ObjectListItem_451520::LoadBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the function is in slot 8 of the IPackageData table of ObjectListItem
// ObjectListItem_451520::handle, ObjectListItem_451520::object, ObjectListItem_451520::unk20, ObjectListItem_451520::unk24, ObjectListItem_451520::unk28, ObjectListItem_451520::unk2C: GUESS(low); the names of the merged header, the function there saves the same members
// LookupFormByID_1e5860, ReadFormID_637ab0, CreateRefHandle_17e640, a_formID, a_buffer, a_out, a_ref: GUESS(low); merged units use the same names without the addresses
// TESBoundObject: EXE_RTTI STANDIN; only the base the cast needs, the class between them is left out
// g_invalidHandle: GUESS(low); the name ObjectListItem_4511d0.h gives this word
// IAITarget, IPackageData, ObjectRefHandle, TESObjectREFR, TESForm, BGSLoadGameBuffer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/ObjectListItem_451420.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class TESBoundObject : public TESForm
{
};

// The empty reference handle.
extern std::uint32_t g_invalidHandle;

TESForm* LookupFormByID_1e5860(std::uint32_t a_formID);
bool     ReadFormID_637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);
void     CreateRefHandle_17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

class IPackageData_451520 : public IPackageData
{
public:
    virtual void LoadBuffer(BGSLoadGameBuffer* a_buffer);  // 08
};

// One reference or object of a package's object list.
class ObjectListItem_451520 : public IAITarget, public IPackageData_451520
{
public:
    void LoadBuffer(BGSLoadGameBuffer* a_buffer) override;  // compared: 0x451520

    ObjectRefHandle handle;  // 10
    TESBoundObject* object;  // 18
    std::uint32_t   unk20;   // 20
    std::uint32_t   unk24;   // 24
    std::uint32_t   unk28;   // 28
    std::uint32_t   unk2C;   // 2C
};
static_assert(offsetof(ObjectListItem_451520, handle) == 0x10, "ObjectListItem_451520::handle offset");
static_assert(offsetof(ObjectListItem_451520, unk2C) == 0x2C, "ObjectListItem_451520::unk2C offset");
static_assert(sizeof(ObjectListItem_451520) == 0x30, "ObjectListItem_451520 size");
