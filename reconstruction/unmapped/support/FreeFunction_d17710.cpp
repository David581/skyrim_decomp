// 0xd17710 Functiond17710
// Source exposure: mixed (CommonLibSSE-NG array declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow CommonLibSSE-NG.
// Adapted bodies, all CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): ResizeNoConstruct_d17710 follows include/RE/G/GArrayDataBase.h:82 to 96; DestructArray_d17710 and ConstructArray_d17710 follow include/RE/G/GConstructorMov.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

#include "FreeFunction_d17710.h"

// Resizes the array and clears the flag of every newly added element.
void Functiond17710(Array_d17710* arr, std::size_t newSize)
{
    std::size_t oldSize = arr->size;
    ResizeNoConstruct_d17710(arr, arr, newSize);
    if (newSize > oldSize) {
        ConstructArray_d17710(arr->data + oldSize, newSize - oldSize);
    }
}
