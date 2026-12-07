// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x115640 (reconstruction/unmapped/support/StringPair115640.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// StringPaira7c700: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <memory>
#include <string>

struct StringPaira7c700 {
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t key;
    std::string value;
};
