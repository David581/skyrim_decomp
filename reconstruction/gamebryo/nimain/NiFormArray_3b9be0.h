// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiFormArray, NiFormArray::GetFormAt: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray::Function3b9be0, TESForm, TESForm::Function3ba2c0, FormRequest, FormRequest::subject, FormRequest::fallback, FormRequest::context, FormRequest::extra, IndexedEntry, IndexedEntry::arrayIndex, Lookup154440, subject, fallback, context, extra, request, entryId, arrayIndex, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;

// What the form's handler receives: the subject (or the fallback when none was given) and the caller's values.
struct FormRequest
{
    void* subject;
    void* fallback;
    void* context;
    void* extra;
};

class TESForm
{
public:
    void Function3ba2c0(FormRequest* request);
};

// An entry that names a slot in a form array.
struct IndexedEntry
{
    std::uint8_t unk00[0x28];
    // 28
    std::uint32_t arrayIndex;
};

IndexedEntry* Lookup154440(std::uint32_t entryId);

class NiFormArray
{
public:
    TESForm* GetFormAt(std::uint32_t arrayIndex) const;

    // Hands a request to the form the fixed entry selects from this array.
    void Function3b9be0(void* subject, void* fallback, void* context, void* extra);  // compared: 0x3b9be0

    std::uint8_t unk08[0x20];
};
