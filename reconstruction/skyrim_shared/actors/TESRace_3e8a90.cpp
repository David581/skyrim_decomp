// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8a90 TESRace::SetEditorId
// CI hash: 0x3e8a90 ?SetEditorId@TESRace@@QEAA_NPEBD@Z
// Adapted bodies: operator==(const BSFixedString&, const BSFixedString&) (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESRace_3e8a90.h"
#include <string.h>

// The pinned compiler treats this call as its stack-allocation intrinsic. It is declared by hand
// because the runtime header that declares it is not an allowed include.
extern "C" void* _alloca(std::size_t a_size);

// Sets the editor id and reports whether it changed.
bool TESRace::SetEditorId(const char* a_str)
{
    std::size_t length = strlen(a_str);
    ++length;
    char* buffer = static_cast<char*>(_alloca(length));
    strcpy_s(buffer, length, a_str);
    if (formEditorID == BSFixedString(buffer)) {
        return false;
    }
    formEditorID = buffer;
    return true;
}
