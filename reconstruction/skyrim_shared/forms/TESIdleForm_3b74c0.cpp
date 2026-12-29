// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3b74c0 TESIdleForm_3b74c0::FixNextIdles
// CI hash: 0x3b74c0 ?FixNextIdles@TESIdleForm_3b74c0@@QEAAXPEAVNiFormArray@@@Z
#include "TESIdleForm_3b74c0.h"

// Moves the idle that follows this one directly behind it in the array, then does the same for that idle and so on until
// the order is right.
void TESIdleForm_3b74c0::FixNextIdles(NiFormArray* a_array)
{
    if (!a_array) {
        return;
    }
    TESIdleForm* self = this;
    char         text[kTextLength];
    for (;;) {
        std::uint32_t       missing = 0;
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = a_array->size;
        std::uint32_t       nextIndex = kNotFound;
        TESIdleForm*        next = nullptr;
        for (std::uint32_t i = 0; i < count; ++i) {
            TESIdleForm* const idle = dynamic_cast<TESIdleForm*>(a_array->GetAt(i));
            if (idle) {
                if (idle == self) {
                    index = i;
                } else if (idle->prevIdle == self) {
                    if (!next) {
                        next = idle;
                        nextIndex = i;
                    } else {
                        self->GetFormDetailedString(text, kTextLength);
                    }
                }
            } else {
                ++missing;
            }
        }
        if (index == kNotFound || nextIndex == kNotFound || nextIndex == index + 1) {
            return;
        }
        a_array->Clear(nextIndex);
        a_array->Compact();
        if (nextIndex < index) {
            ++missing;
        }
        index -= missing;
        a_array->InsertFormAt(index + 1, next);
        a_array->Compact();
        self = next;
    }
}
