// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSMaterialObject: EXE_RTTI
// BGSMaterialObject::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModel, TESForm, unk08, unk20: GUESS(low); stand-ins that keep only the destructors and the sizes
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    virtual ~TESModel();

    std::uint8_t unk08[0x18];
};

class BGSMaterialObject : public TESForm, public TESModel
{
public:
    BGSMaterialObject();
    ~BGSMaterialObject() override;
};
