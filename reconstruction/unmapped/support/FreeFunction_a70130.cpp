// Source exposure: mixed (the pinned image listing; through std/FileSortRecord_a73e60.h also the image's run-time type information, CrashLogger PDB names, community declarations and the sibling body of BSTArray::Add, fo4-private@1b765c70).
// Code origin: original; written from the pinned image listing over the merged record type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa70130 Functiona70130
// CI hash: 0xa70130 ?Functiona70130@@YAXAEAV?$BSTArray@UFileSortRecord@@VBSTArrayHeapAllocator@@@@IIAEBUFileSortRecord@@@Z
// Adapted bodies: none
#include "FreeFunction_a70130.h"

// Fills a_count slots from a_first on with copies of the value.
void Functiona70130(FileSortRecordArray_a70130& a_records, std::uint32_t a_first, std::uint32_t a_count, const FileSortRecord& a_value)
{
    FileSortRecord* record = static_cast<FileSortRecord*>(a_records.QBuffer()) + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (record) FileSortRecord(a_value);
        ++record;
    }
}
