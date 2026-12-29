// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, sibling sources, CrashLogger PDB names and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk is the template of reconstruction/unmapped/support/FreeFunction_4294b0.h with another database and visitor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ModelPrinterfc9ec0::operator(), from EntryPrinter4294b0 (unmapped/support/FreeFunction_4294b0.h); the walk itself is included from there
// ModelDatabasefc9ec0, ModelListfc9ec0, ModelPrinterfc9ec0: GUESS(low) STANDIN; the model database as the walk sees it, and what the walk writes to
// Function19d710, g_tombstone2077698, g_unnamed18e1780, g_format18e1790: GUESS(low)
// Data, Instance, Tombstone, Push, stream, text, threshold, writer: GUESS(low)
// a_queues, a_entry, a_queue, a_handle, list, model, holders, name: GUESS(low)
// NiNode, NiPointer, NiBinaryStream, EntryTable4294b0, EntryHandle4294b0: from the included headers, labelled there
#pragma once

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "FreeFunction_4294b0.h"
#include "Global219dee8.h"

// Appends an entry to the release queue that a_queue picks.
// noexcept: called from a destructor, and the compared exception data has no state for this call
void Function19d710(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x19d710

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone2077698;

// What the walk needs to know about the database of models.
struct ModelDatabasefc9ec0
{
    using Data = NiPointer<NiNode>;

    static void* Instance() { return Global219dee8::unk; }
    static void* Tombstone() { return &g_tombstone2077698; }
    static void  Push(void* a_queues, void* a_entry, std::uint32_t a_queue) { Function19d710(a_queues, a_entry, a_queue); }
};

// Where the list of models is written, and how many holders a model must exceed to be listed.
struct ModelListfc9ec0
{
    NiBinaryStream* stream;       // 000
    char            text[0x184];  // 008
    std::uint32_t   threshold;    // 18C
};
static_assert(offsetof(ModelListfc9ec0, threshold) == 0x18C, "ModelListfc9ec0::threshold offset");

// The text for a model without a name, and the format of a line; takes a count, a name and a scale.
extern const char g_unnamed18e1780[];
extern const char g_format18e1790[];

// Writes a line about a model that has more holders than the threshold.
struct ModelPrinterfc9ec0
{
    // Formats the line and sends it to the stream, if there is one.
    void operator()(const EntryHandle4294b0<ModelDatabasefc9ec0>& a_handle) const
    {
        ModelListfc9ec0* const  list = writer;
        const NiPointer<NiNode> model = a_handle.entry->data;
        const std::uint32_t     holders = model->_refCount;
        if (holders > list->threshold) {
            const char* const name = model->name.value;
            Function118990(list->text, sizeof(list->text), g_format18e1790, holders, name ? name : g_unnamed18e1780, model->local.scale);
            if (list->stream) {
                list->stream->AdvanceChars(list->text);
            }
        }
    }

    ModelListfc9ec0* writer;  // 00
};
