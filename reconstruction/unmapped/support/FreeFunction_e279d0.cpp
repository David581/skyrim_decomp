// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/GFxFillStyles_e678f0.h).
// Code origin: adapted from the merged unmapped/support/FreeFunction_e277e0 and thirdparty/scaleform/GFxFillStyles_e678f0.h, which do the same for fill styles, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe279d0 Functione279d0
// CI hash: 0xe279d0 ?Functione279d0@@YAHPEAVLineStyles_e279d0@@PEAULoader_e277e0@@H@Z
// Adapted bodies: Functione279d0 and ConstructStyles_e279d0 follow Functione277e0 and ConstructStyles_e277e0 of the merged unmapped/support/FreeFunction_e277e0.cpp.
#include "FreeFunction_e279d0.h"

// Makes new line styles in a run of places.
inline void ConstructStyles_e279d0(LineStyle_e279d0* a_style, std::uint64_t a_count)
{
    for (std::uint64_t i = 0; i < a_count; ++i) {
        new (a_style) LineStyle_e279d0();
        ++a_style;
    }
}

// Lets the next read of the file start at a whole byte.
inline void AlignStream_e279d0(Loader_e277e0* a_loader)
{
    a_loader->GetStream()->Align();
}

// Reads the line styles of a shape and adds them to a_styles. Returns the place in the file of the first one.
std::int32_t Functione279d0(LineStyles_e279d0* a_styles, Loader_e277e0* a_loader, std::int32_t a_tagType)
{
    std::uint32_t count = a_loader->GetStream()->ReadU8();
    a_loader->log.LogParse_d2b8b0(Text_1a3e910_e279d0, count);
    if (count == 0xFF) {
        count = a_loader->ReadU16_d4faa0();
        a_loader->log.LogParse_d2b8b0(Text_1a3e938_e279d0, count);
    }
    const std::int32_t offset = a_loader->GetStream()->Tell();

    if (a_styles != nullptr) {
        const std::uint32_t base = static_cast<std::uint32_t>(a_styles->size);
        const std::uint64_t oldSize = a_styles->size;
        const std::uint64_t newSize = base + count;
        a_styles->Resize(newSize);
        if (newSize > oldSize) {
            ConstructStyles_e279d0(a_styles->data + oldSize, newSize - oldSize);
        }
        for (std::uint32_t i = 0; i < count; ++i) {
            AlignStream_e279d0(a_loader);
            ReadLineStyle_e05f90(&a_styles->data[base + i], a_loader, a_tagType);
        }
    } else if (count != 0) {
        a_loader->log.LogError_e0ebb0(Text_1a3e960_e279d0, count);
    }
    return offset;
}
