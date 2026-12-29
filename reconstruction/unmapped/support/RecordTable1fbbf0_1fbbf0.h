// Source exposure: mixed (pinned image listing and merged headers with community, symbol and CrashLogger declarations).
// Code origin: form dispatch reconstructed from the listing and the merged file table operations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormRecord1fbbf0, FormKey1fbbf0, FileEntry1fbbf0, RecordTable1fbbf0: GUESS(low) STANDIN
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through FormTable1f8e80.h
// FormTable1f8e80, GetAt, SetAt, AddTo, AddAt, Add, FindFile, count: GUESS(low); as in FileTable_1fb790.h
// LookupForm1e5860, kind, fileId, formId, coordinates, forms, unk*: GUESS(low)
#pragma once

#include "FormTable1f8e80.h"


struct FormRecord1fbbf0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t kind;
};

FormRecord1fbbf0* LookupForm1e5860(unsigned);  // callee at 0x1e5860

struct FormKey1fbbf0
{
    unsigned fileId;
    unsigned formId;
    unsigned coordinates;
};

// Same file entry as FileForms in FileTable_1fb790, with the form kind visible here.
struct FileEntry1fbbf0 : Heap1f8e80
{
    void AddTo(FormRecord1fbbf0*, void*, unsigned, unsigned);  // callee at 0x1fa3f0
    void AddAt(FormRecord1fbbf0*, unsigned, unsigned, void*, unsigned, unsigned);  // callee at 0x1fa670

    FormTable1f8e80<unsigned, void*> forms;
    void* unk30 = nullptr;
    void* unk38 = nullptr;
    unsigned unk40 = 0;
};
static_assert(sizeof(FileEntry1fbbf0) == 0x48, "entry size");

struct RecordTable1fbbf0 : FormTable1f8e80<TESFile*, FileEntry1fbbf0*>
{
    void AddTo(FormRecord1fbbf0*, unsigned, unsigned);
    void AddAt(FormRecord1fbbf0*, int, int, unsigned, unsigned);
    void Add(const FormKey1fbbf0& key, unsigned value);
    TESFile* FindFile(unsigned);  // callee at 0x1fc310

    std::uint8_t unk30[0x48];
    unsigned count;
};
