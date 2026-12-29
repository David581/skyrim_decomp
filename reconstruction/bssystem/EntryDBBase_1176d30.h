// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_20bd20.h and PooledEntryDBBase_42d600.h; sibling sources through AutoMemContext.h; the pinned image listing).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EntryDBBase::LoadEntry follows the template of bssystem/EntryDBBase_20bed0.h; Traits11758a0::CreateResource, SetStreamFlags and ClearStreamFlags repeat ReadStream_1175c40, Stream_1175c40::SetFlags and Stream_1175c40::ClearFlags of the merged unmapped/support/FreeFunction_1175c40, with the stream types of EntryDBBase_20bd20.h.
// BSResource, EntryDBBase, Entry, StreamBase, Stream, StreamPtr, ErrorCode, LoadEntry, LoadArgs, GetStream, OpenStream, DoGetName, DoOpen, DoRead, DoClose, totalSize, flags, rootLocation, data, kNone, kNotExist, kStateOpening: from EntryDBBase_20bd20.h, labelled there
// LoadsApart, NamedRecord_1175c40, GetEmpty, GetData, size, BSFixedString, AutoMemContext: from PooledEntryDBBase_42d600.h, unmapped/support/FreeFunction_1175c40.h, bscore/BSFixedString.h and bscore/AutoMemContext.h, labelled there
// Traits11758a0, CreateResource, SetStreamFlags, ClearStreamFlags, kStreamMemoryContext, kNoRead, kOpenRequested, kOpenBits: GUESS(low) STANDIN
// recordName, path, a_target, a_mask, current, a_stream, a_path, a_args, a_entry, a_state, context, length, result, record, buffer, bytesRead, stream, streamName, openStream, closingStream: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../unmapped/support/FreeFunction_1175c40.h"
#include "EntryDBBase_20bd20.h"
#include "PooledEntryDBBase_42d600.h"

namespace BSResource
{
    // A request to load a whole file. guess: the merged Entry1176010 is the same object, its two handles are these two texts.
    template <>
    struct LoadArgs<Traits11758a0>
    {
        BSFixedString recordName;  // 00, the name that the loaded record keeps
        BSFixedString path;        // 08, guess: the caller at 0x1176eb0 passes it as the name of the file
    };
    static_assert(offsetof(LoadArgs<Traits11758a0>, path) == 0x08, "LoadArgs::path offset");
    static_assert(sizeof(LoadArgs<Traits11758a0>) == 0x10, "LoadArgs size");

    // Sets bits in the flags of a stream.
    inline void SetStreamFlags(StreamBase* a_target, long a_mask)
    {
        long current;
        do {
            current = a_target->flags;
            // Interlocked update: streams are shared between threads.
        } while (_InterlockedCompareExchange(&a_target->flags, current | a_mask, current) != current);
    }

    // Clears bits in the flags of a stream.
    inline void ClearStreamFlags(StreamBase* a_target, long a_mask)
    {
        long current;
        do {
            current = a_target->flags;
            // Interlocked update: streams are shared between threads.
        } while (_InterlockedCompareExchange(&a_target->flags, current & ~a_mask, current) != current);
    }
}

// guess: the database of files that are kept in memory as a whole.
struct Traits11758a0
{
    static constexpr std::uint32_t kStreamMemoryContext = 0x47;
    static constexpr long          kNoRead = 0x1;         // guess: such a stream is not read
    static constexpr long          kOpenRequested = 0x8;  // guess
    static constexpr long          kOpenBits = 0xE;       // guess

    // Reads the whole file into a new record and puts the record into the entry; an empty record when the stream does not open.
    // The database, the path and the kind of loading are passed and not read.
    // noinline: own body at 0x1175c40, compared by the merged unmapped/support/FreeFunction_1175c40; the image calls it out of line.
    __declspec(noinline) static void CreateResource(BSResource::EntryDBBase<Traits11758a0>*, BSResource::StreamPtr& a_stream, const char*,
        const BSResource::LoadArgs<Traits11758a0>& a_args, BSResource::Entry<Traits11758a0>& a_entry, BSResource::LoadsApart)
    {
        AutoMemContext             context(kStreamMemoryContext);
        std::uint32_t              length = 0;
        const NamedRecord_1175c40* result = &NamedRecord_1175c40::GetEmpty();

        BSResource::Stream* stream = a_stream.ptr;
        BSResource::SetStreamFlags(stream, kOpenRequested);
        if (stream->DoOpen() == BSResource::ErrorCode::kNone) {
            std::uint64_t bytesRead = 0;
            length = a_stream->totalSize;
            NamedRecord_1175c40* record = new (length) NamedRecord_1175c40(length, a_args.recordName);
            void* buffer = record->GetData();
            BSResource::Stream* openStream = a_stream.ptr;
            if ((openStream->flags & kNoRead) == 0) {
                openStream->DoRead(buffer, length, bytesRead);
            }
            BSResource::Stream* closingStream = a_stream.ptr;
            BSResource::ClearStreamFlags(closingStream, kOpenBits);
            closingStream->DoClose();
            record->size = static_cast<std::uint32_t>(bytesRead);
            result = record;
        }
        // The entry keeps every kind of data through a plain pointer; the shared empty record is constant.
        a_entry.data = const_cast<NamedRecord_1175c40*>(result);
    }
};

namespace BSResource
{
    // Loads a file into memory. An entry that is only being opened gets its stream here; any other one has it already.
    template <>
    ErrorCode EntryDBBase<Traits11758a0>::LoadEntry(Entry<Traits11758a0>* a_entry, const char* a_path, const LoadArgs<Traits11758a0>& a_args, long a_state);  // compared: 0x1176d30
}
