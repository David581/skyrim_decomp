// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names and layouts; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d077f0.cpp:135
// 0x638680 BGSLoadGameSubBuffer::CreateLoadFormData
// CI hash: 0x638680 ?CreateLoadFormData@BGSLoadGameSubBuffer@@AEAAXAEAVBGSLoadFormBuffer@@PEAVTESForm@@@Z
// Adapted bodies: BGSLoadGameSubBuffer::CreateLoadFormData follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSLoadGameSubBuffer_638680.h"

// Copies the kept bytes to the scrap heap, points the reader of the form at the copy and frees the kept bytes.
void BGSLoadGameSubBuffer::CreateLoadFormData(BGSLoadFormBuffer& a_buffer, TESForm* a_form)
{
    MemoryContextScope scope(kSaveLoadContext);

    // The bytes start with the version and the size of the data.
    const DataPtr data = { buffer.buffer };
    a_buffer.form = a_form;
    a_buffer.version = data[0];
    const std::uint8_t* const sizeField = data + 1;
    std::uint32_t             size = 0;
    const std::uint32_t       dataOffset = LoadVariableSizedValueFromBuffer(sizeField, size) + 1;

    BGSSaveLoadScrapBuffer copy;
    copy.CopyFrom(data + dataOffset, size);
    a_buffer.SetBuffer(copy, size, 0);
    buffer.Free();
}
