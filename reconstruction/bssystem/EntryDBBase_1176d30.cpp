// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_20bd20.h and PooledEntryDBBase_42d600.h; sibling sources through AutoMemContext.h; the pinned image listing).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1176d30 BSResource::EntryDBBase<Traits11758a0>::LoadEntry
// CI hash: 0x1176d30 ?LoadEntry@?$EntryDBBase@UTraits11758a0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits11758a0@@@2@PEBDAEBU?$LoadArgs@UTraits11758a0@@@2@J@Z
// Adapted bodies: EntryDBBase::LoadEntry follows the template of bssystem/EntryDBBase_20bed0.h; Traits11758a0::CreateResource, SetStreamFlags and ClearStreamFlags repeat ReadStream_1175c40, Stream_1175c40::SetFlags and Stream_1175c40::ClearFlags of the merged unmapped/support/FreeFunction_1175c40, with the stream types of EntryDBBase_20bd20.h.
#include "EntryDBBase_1176d30.h"

// Loads a file into memory. An entry that is only being opened gets its stream here; any other one has it already.
template <>
BSResource::ErrorCode BSResource::EntryDBBase<Traits11758a0>::LoadEntry(Entry<Traits11758a0>* a_entry, const char* a_path, const LoadArgs<Traits11758a0>& a_args, long a_state)
{
    ErrorCode result = ErrorCode::kNotExist;
    StreamPtr stream;
    if (a_state == Entry<Traits11758a0>::kStateOpening) {
        result = OpenStream(a_entry, a_path, rootLocation, stream);
    } else {
        a_entry->GetStream(stream);
    }
    if (stream) {
        BSFixedString streamName;
        if (!a_path && stream->DoGetName(streamName)) {
            a_path = streamName.value;
        }
        Traits11758a0::CreateResource(this, stream, a_path, a_args, *a_entry, LoadsApart());
        result = ErrorCode::kNone;
    }
    return result;
}
