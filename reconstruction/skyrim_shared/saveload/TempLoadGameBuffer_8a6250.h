// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TempLoadGameBuffer, TESForm, TESObjectREFR: EXE_RTTI
// TempLoadGameBuffer::ReadFormIdFromBuffer, TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24)
// TempLoadGameBuffer::LoadReference, TESForm::~TESForm: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupFormById(std::uint32_t a_formId);
};

class TESObjectREFR : public TESForm
{
};

class TempLoadGameBuffer
{
public:
    void ReadFormIdFromBuffer(std::uint32_t* a_formId);

    // Reads a form id and stores the form it names when that is a reference.
    void LoadReference(TESObjectREFR** a_out);
};
