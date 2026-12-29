// Source exposure: mixed (the pinned image listing; through std/FileSortRecord_a73e60.h also the image's run-time type information, CrashLogger PDB names, community declarations and the sibling body of BSTArray::Add, fo4-private@1b765c70).
// Code origin: original; written from the pinned image listing over the merged record type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona70130, a_records, a_first, a_count, a_value, record: GUESS(low)
// FileSortRecord, BSTArray, BSTArrayHeapAllocator, BSFixedString: from std/FileSortRecord_a73e60.h, labelled there
#pragma once

#include "std/FileSortRecord_a73e60.h"

using FileSortRecordArray_a70130 = BSTArray<FileSortRecord, BSTArrayHeapAllocator>;

// Copies one record into a run of slots that hold nothing yet.
void Functiona70130(FileSortRecordArray_a70130& a_records, std::uint32_t a_first, std::uint32_t a_count, const FileSortRecord& a_value);  // compared: 0xa70130
