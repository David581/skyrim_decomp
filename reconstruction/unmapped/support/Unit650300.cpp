// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x205c50 (unmapped/support/Unit205c50): source copied, names replaced by placeholders.
// Adapted bodies: Unit650300::~Unit650300 and IntrusivePtr650300::~IntrusivePtr650300, from Unit205c50 in unmapped/support/Unit205c50.h and .cpp; treated as adapted: shaped like NiPointer::~NiPointer and BSTSmartPointerIntrusiveRefCount::Release and BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, include/RE/B/BSTSmartPointer.h:13, include/RE/B/BSTArray.h:427, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x650300 Unit650300::~Unit650300
// CI hash: 0x650300 ??1Unit650300@@QEAA@XZ
#include "Unit650300.h"

// Destroys each intrusive pointer element, deallocates the buffer, and resets the count.
Unit650300::~Unit650300()
{
    IntrusivePtr650300* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~IntrusivePtr650300();
        }
        Deallocate();
        count = 0;
    }
}
