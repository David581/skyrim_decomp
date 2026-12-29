// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_152e60.h; CrashLogger PDB names; sibling sources through AutoMemContext.h; the pinned image listing).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x50ebe0 BSResource::EntryDBBase<Traits50e830>::LoadEntry
// CI hash: 0x50ebe0 ?LoadEntry@?$EntryDBBase@UTraits50e830@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits50e830@@@2@PEBDAEBU?$LoadArgs@UTraits50e830@@@2@J@Z
// Adapted bodies: EntryDBBase::LoadEntry follows the template of bssystem/EntryDBBase_20bed0.h; the BGSDistantTreeBlock constructor and MarkLoaded repeat the merged skyrim_shared/forms/BGSDistantTreeBlock_50abd0 and BGSDistantTreeBlock_50b230.
#include "EntryDBBase_50ebe0.h"

// Loads a block of distant trees. An entry that is only being opened gets its stream here; any other one has it already.
template <>
BSResource::ErrorCode BSResource::EntryDBBase<Traits50e830>::LoadEntry(Entry<Traits50e830>* a_entry, const char* a_name, const LoadArgs<Traits50e830>& a_args, long a_state)
{
    ErrorCode result = ErrorCode::kNotExist;
    StreamPtr stream;
    if (a_state == Entry<Traits50e830>::kStateOpening) {
        result = OpenStream(a_entry, a_name, rootLocation, stream);
    } else {
        // The stream is exchanged for itself, so that a thread that changes it meanwhile does no harm.
        StreamPtr current(a_entry->stream.ptr);
        TryExchange(a_entry->stream, current, stream);
    }
    if (stream) {
        BSFixedString streamName;
        if (!a_name && stream->DoGetName(streamName)) {
            a_name = streamName.value;
        }
        Traits50e830::CreateResource(stream, a_name, a_args, *a_entry);
        result = ErrorCode::kNone;
    }
    return result;
}
