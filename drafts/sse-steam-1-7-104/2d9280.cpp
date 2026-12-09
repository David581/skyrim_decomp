// Near miss: 90.18% | inline-set
// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d9280 TESObjectCELL::Function2d9280
// Adapted bodies: none
#include "include/2d9280/TESObjectCELL_2d9280.h"

// Drops the handle from the loaded cell's two handle arrays and its handle list, under the cell memory context.
void TESObjectCELL::Function2d9280(const HandleValue& handle)
{
    AutoMemContext context(kCellMemoryContext);
    if (loadedData) {
        loadedData->handleArray40.EraseHandle2dc220(handle);
        loadedData->handleList.RemoveEntry(handle);
        loadedData->handleArray58.EraseHandle2dc220(handle);
    }
}
