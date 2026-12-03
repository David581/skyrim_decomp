// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de3e0 (unmapped/support/Obj3de3e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc42d70 Objc42d70::OuterArray::~OuterArray
// CI hash: 0xc42d70 ??1OuterArray@Objc42d70@@QEAA@XZ
#include "Objc42d70.h"

// Destroys all elements in the outer array and deallocates its storage.
Objc42d70::OuterArray::~OuterArray()
{
    Element* items = static_cast<Element*>(data);
    if (items != nullptr) {
        std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~Element();
        }
        Deallocate();
        size = 0;
    }
}
