// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: constructor and allocation from unmapped/support/FreeFunction_1426f20.h and .cpp (CC0-1.0).
// ParseDocument1428030, ParsedDocument1428030, DeleteText1426110, CountNodes1472760, Length128eb90, a_document, a_text, memory, document, heap, text, root: GUESS(low) STANDIN; the parse and node allocations mirror the counted string overload.
// bnet::FreeLessHeap: CRASHLOGGER_PDB(59818@2026.10.24); from FreeLessHeap_13e35f0.h
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h
#pragma once

#include <new>

#include "FreeFunction_1426f20.h"

std::size_t CountNodes1472760(const char* a_text);  // callee at 0x1472760
std::size_t Length128eb90(const char* a_text);      // callee at 0x128eb90

class ParsedDocument1428030
{
public:
    // Count nodes before parsing a null-terminated string.
    explicit inline ParsedDocument1428030(const char* a_text) :
        heap(CountNodes1472760(a_text) * sizeof(ConfigNode)),
        text(a_text, Length128eb90(a_text), NodeHeap1426f20{ &heap }),
        root(OwnObject1426d60(NewObject1426d60(text.GetNode())))
    {
    }

private:
    bnet::FreeLessHeap heap;  // 0000
    NodeText1426f20    text;  // 0020
    Element14277a0     root;  // 1800
};
static_assert(sizeof(ParsedDocument1428030) == 0x1810, "ParsedDocument1428030 size");

void DeleteText1426110(ParsedDocument1428030* a_document);  // callee at 0x1426110
bnet::UniquePtr<ParsedDocument1428030> ParseDocument1428030(const char* a_text);
