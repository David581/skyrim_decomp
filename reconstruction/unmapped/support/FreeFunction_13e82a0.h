// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through unmapped/support/ServiceRequest.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from unmapped/support/FreeFunction_13e8e70.cpp.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e82a0, Text13e82a0, Items13e82a0, Texts13e82a0, Convert13e82a0, heap, size, local, begin, end, Capacity: GUESS(low)
// JsonReadArray_13f1260, Append_1404d50, Back_1404390: GUESS(low)
// HeapBlock, Clear, FixedText, text: from unmapped/support/ServiceRequest.h, labelled there
// JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, doc, name, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// a_convert, a_doc, a_item, a_items, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_state, a_texts, item, items, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The record one array item is converted to: a text with room for 80 characters and no heap block.
using Text13e82a0 = FixedText<0x50>;
static_assert(sizeof(Text13e82a0) == 0x60, "Text13e82a0 size");

// The items of a JSON array: up to four in place, more in the heap block.
struct Items13e82a0
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e82a0()
    {
        if (heap.begin != heap.end) {
            heap.Clear();
        }
        size = 0;
    }

    // The first item, wherever the items are.
    std::uint64_t* begin() { return heap.begin != heap.end ? heap.begin : local; }
    // One past the last item.
    std::uint64_t* end() { return heap.begin != heap.end ? heap.begin + size : local + size; }

    HeapBlock<std::uint64_t> heap;      // 00
    std::size_t              size = 0;  // 18
    std::uint64_t            local[4];  // 20
};
static_assert(offsetof(Items13e82a0, size) == 0x18, "Items13e82a0 size");
static_assert(offsetof(Items13e82a0, local) == 0x20, "Items13e82a0 local");

// noinline: own body at 0x1405e80; the image calls it out of line
template <>
void std::vector<Text13e82a0>::reserve(std::size_t);  // callee at 0x1405e80, declared only

// The converted records: up to four in place, more in the heap block.
struct Texts13e82a0
{
    // The room the records have now.
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 4; }

    std::vector<Text13e82a0> heap;  // 00
    std::size_t              size;  // 18
};
static_assert(offsetof(Texts13e82a0, size) == 0x18, "Texts13e82a0 size");

using Convert13e82a0 = void (*)(std::uint64_t a_item, Text13e82a0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1260(void* a_doc, const char* a_key, Items13e82a0* a_items);
void Append_1404d50(Texts13e82a0* a_texts);
Text13e82a0* Back_1404390(Texts13e82a0* a_texts);  // callee at 0x1404390, declared only

bool Function13e82a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e82a0 a_convert, Texts13e82a0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e82a0
