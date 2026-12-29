// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG array declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow CommonLibSSE-NG.
// 0xd50d30 Functiond50d30
// Adapted bodies, all CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): ResizeNoConstruct follows include/RE/G/GArrayDataBase.h:82 to 96; DestructRange_d50d30 and ConstructRange_d50d30 follow include/RE/G/GConstructorMov.h.
#include "FreeFunction_d50d30.h"

// Resizes the value array, destroying dropped values and default-constructing added ones.
void Functiond50d30(ValueArray_d50d30* array, std::size_t newSize)
{
    std::size_t oldSize = array->size;
    array->ResizeNoConstruct(array, newSize);
    if (newSize > oldSize) {
        ConstructRange_d50d30(array->data + oldSize, newSize - oldSize);
    }
}
