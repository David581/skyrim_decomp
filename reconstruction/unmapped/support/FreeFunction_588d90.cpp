// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x588d90 Function588d90
// CI hash: 0x588d90 ?Function588d90@@YAPEAUContent588d90@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_588d90.h"

#include <cstring>

// Look up content by the nonempty prefix preceding the first dot.
Content588d90* Function588d90(const char* text)
{
    if (text) {
        const char* dot = std::strchr(text, '.');
        if (dot) {
            const auto length = dot - text;
            std::string stem(text);
            stem.resize(length);
            if (stem.size() > 0) {
                return Lookup588d90(Info_597c20(stem.c_str()));
            }
        }
    }
    return nullptr;
}
