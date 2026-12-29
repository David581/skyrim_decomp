// Source exposure: mixed (pinned image listing and merged headers with community, symbol and CrashLogger declarations).
// Code origin: form dispatch reconstructed from the listing and the merged file table operations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1fbbf0 RecordTable1fbbf0::Add
// CI hash: 0x1fbbf0 ?Add@RecordTable1fbbf0@@QEAAXAEBUFormKey1fbbf0@@I@Z
// Adapted bodies: two branches follow FileTable::AddTo and AddAt in unmapped/support/FileTable_1fb790.cpp, with arguments taken from a key.
#include "RecordTable1fbbf0_1fbbf0.h"

// Look up the file's entry, creating one if needed, and add a form to it.
inline void RecordTable1fbbf0::AddTo(FormRecord1fbbf0* form, unsigned id, unsigned value)
{
    TESFile* file = FindFile(id);
    if (file) {
        FileEntry1fbbf0* entry;
        if (!GetAt(file, entry)) {
            entry = new FileEntry1fbbf0;
            SetAt(file, entry);
        }
        entry->AddTo(form, nullptr, id, value);
        ++count;
    }
}

// Add a form with cell coordinates to the file's entry.
inline void RecordTable1fbbf0::AddAt(FormRecord1fbbf0* form, int x, int y, unsigned id, unsigned value)
{
    TESFile* file = FindFile(id);
    if (file) {
        FileEntry1fbbf0* entry;
        if (!GetAt(file, entry)) {
            entry = new FileEntry1fbbf0;
            SetAt(file, entry);
        }
        entry->AddAt(form, x, y, nullptr, id, value);
        ++count;
    }
}

// Add a form to its file's entry. The second kind carries a pair of signed coordinates.
void RecordTable1fbbf0::Add(const FormKey1fbbf0& key, unsigned value)
{
    auto* form = LookupForm1e5860(key.formId);
    if (!form) {
        return;
    }
    if (form->kind == 60) {
        const unsigned id = key.fileId;
        AddTo(form, id, value);
    } else if (form->kind == 71) {
        const unsigned id = key.fileId;
        const unsigned coordinates = key.coordinates;
        const int y = static_cast<std::int16_t>(coordinates);
        const int x = static_cast<std::int16_t>(coordinates >> 16);
        AddAt(form, x, y, id, value);
    }
}
