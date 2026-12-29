// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_47ff10.cpp (0x47ff10, CC0-1.0); names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x47ff10 (unmapped/support/FreeFunction_47ff10.cpp)
// 0x7bddd0 Owner7bddd0::Function7bddd0
// CI hash: 0x7bddd0 ?Function7bddd0@Owner7bddd0@@QEAAXPEAX0@Z
// reference, count, i, itemHandle: GUESS(low)
#include "Owner7bddd0_7bddd0.h"

// While the reference that the handle names exists, clears a value of each item kept for it; then calls the next step.
void Owner7bddd0::Function7bddd0(void* a_first, void* a_second)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<Reference7bddd0>> reference(handle);
    if (reference) {
        const std::int32_t count = items.size;
        if (count > 0) {
            for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(count); ++i) {
                const std::uint32_t itemHandle = items.data[i].handle;
                if (itemHandle == handle.handle) {
                    items.data[i].unk08 = 0;
                }
            }
        }
    }

    Function7bdea0(a_first, a_second);
}
