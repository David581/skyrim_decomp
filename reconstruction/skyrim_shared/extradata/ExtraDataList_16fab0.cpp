// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16fab0 ExtraDataList::Function16fab0
// Adapted bodies: none
#include "ExtraDataList_16fab0.h"

// Points the model swap record at the given model and form, adding the record when the list
// has none.
void ExtraDataList::Function16fab0(TESModel* swapModel, TESForm* swapForm)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraModelSwap* extra = static_cast<ExtraModelSwap*>(GetByType(ExtraDataType::kModelSwap));
    if (!extra) {
        Add(new ExtraModelSwap(swapModel, swapForm));
    } else {
        extra->modelSwap = swapModel;
        extra->modelSwapForm = swapForm;
    }
}
