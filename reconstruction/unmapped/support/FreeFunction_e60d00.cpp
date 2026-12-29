// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_dcc2c0.h and FreeFunction_e620d0.h)
// Code origin: original stream writer with iterator adapted from merged FreeFunction_dcc2c0.h
// Adapted bodies: Table::Begin, Cursor::Advance and Cursor::Done from FreeFunction_dcc2c0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe60d00 Functione60d00
// CI hash: 0xe60d00 ?Functione60d00@@YAXPEBUCollection@Records_e60d00@@PEAVStream_e620d0@@I@Z
#include "FreeFunction_e60d00.h"

// Write the array and its names, adding the fields supported by this version.
void Functione60d00(const Records_e60d00::Collection* source, Stream_e620d0* stream, unsigned version)
{
    WriteValue_e620d0(stream, static_cast<unsigned>(source->count));
    for (std::size_t i = 0; i < source->count; ++i) {
        WriteValue_e620d0(stream, source->items[i].key);
        WriteValue_e620d0(stream, source->items[i].owner);
        WriteValue_e620d0(stream, source->items[i].flags);
        WriteValue_e620d0(stream, source->items[i].value);
    }

    const auto& names = source->names;
    WriteValue_e620d0(stream, static_cast<unsigned>(names.Size()));
    for (Records_e60d00::Table::NameIterator it = names.Begin(); !it.Done(); it.Advance()) {
        WriteValue_e620d0(stream, it.Get().key);
        const auto& text = it.Get().details->text;
        WriteValue_e620d0(stream, static_cast<unsigned>(Functioncfeb40(&text)));
        for (std::size_t i = 0; i < Functioncfeb40(&text); ++i) {
            const auto* record = reinterpret_cast<const Records_e60d00::TextHeader*>(text & ~std::uintptr_t(3));
            WriteValue_e620d0(stream, record->Characters()[i]);
        }
        WriteValue_e620d0(stream, it.Get().details->kind);
        if (version >= 9) {
            WriteValue_e620d0(stream, it.Get().details->id);
            WriteValue_e620d0(stream, it.Get().details->start);
            if (version >= 13) {
                WriteValue_e620d0(stream, it.Get().details->end);
            }
        }
    }
}
