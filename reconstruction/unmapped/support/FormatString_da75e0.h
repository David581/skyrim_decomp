// Source exposure: mixed (pinned image listing, merged String_cfdd30.h with public Fallout 4 sibling declarations)
// Code origin: original reconstruction from the pinned image using the merged string descriptor
// SPDX-License-Identifier: CC0-1.0
// FormatString_da75e0: GUESS(low) STANDIN
// String_cfdd30, DataDesc, kKindMask, Release, GetSize, data: declared and labelled in thirdparty/scaleform/String_cfdd30.h
// Descriptor, AppendText, source, length, storage: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/String_cfdd30.h"

// A formatted string owns one reference to the shared text descriptor.
struct FormatString_da75e0
{
    FormatString_da75e0();  // callee at 0xcfc9d0

    void AppendText(const char* source, std::size_t length);  // callee at 0xcfdd30

    // Remove the heap selection bits to access the shared text.
    String_cfdd30::DataDesc* Descriptor() const
    {
        return reinterpret_cast<String_cfdd30::DataDesc*>(storage & ~std::uintptr_t(String_cfdd30::kKindMask));
    }

    std::uintptr_t storage;

    // Drop the reference held while building the script text.
    ~FormatString_da75e0() { Descriptor()->Release(); }
};
