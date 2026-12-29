// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; run-time type information; through SkyrimVM.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the storage follows the merged skyrim_shared/saveload/SaveStorageWrapper_a29800.h, the save of one handle the merged bsscript/StackHandle9cf210.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cf350 SaveHandles9cf350
// Adapted bodies: StackHandle9cf350::Save from the merged bsscript/StackHandle9cf210.cpp
#include "StackHandle9cf350.h"

// Writes how many handles there are and then each of them; ends with the first that fails.
// Inferred: the count goes out as a signed number; the function has its own copy of the writing for it.
bool SaveHandles9cf350(BSStorage* a_storage, const StackHandleArray9cf350& a_handles)
{
    const bool written = a_storage->WriteNumber(static_cast<std::int32_t>(a_handles.count)) == 0;
    if (written) {
        HandleSaver9cf350 saver(a_storage);
        a_handles.ForEach(saver);
        return saver.ok;
    }
    return written;
}
