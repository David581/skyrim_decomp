// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/GFxFillStyles_e678f0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe277e0 Functione277e0
// Adapted bodies: none.
#include "FreeFunction_e277e0.h"

// Makes new fill styles in a run of places.
inline void ConstructStyles_e277e0(GFxFillStyle* a_style, std::uint64_t a_count)
{
    for (std::uint64_t i = 0; i < a_count; ++i) {
        new (a_style) GFxFillStyle();
        ++a_style;
    }
}

// Reads the fill styles of a shape and adds them to a_styles. Returns the place in the file of the first one.
std::int32_t Functione277e0(GFxFillStyles* a_styles, Loader_e277e0* a_loader, std::int32_t a_tagType)
{
    std::uint32_t count = a_loader->GetStream()->ReadU8();
    if (a_tagType > 2 && count == 0xFF) {
        count = a_loader->ReadU16_d4faa0();
    }
    const std::int32_t offset = a_loader->GetStream()->Tell();

    if (a_styles != nullptr) {
        a_loader->log.LogParse_d2b8b0(Text_1a3e898_e277e0, count);
        const std::uint32_t base = static_cast<std::uint32_t>(a_styles->size);
        if (count != 0) {
            const std::uint64_t oldSize = a_styles->size;
            const std::uint64_t newSize = base + count;
            a_styles->Resize(newSize);
            if (newSize > oldSize) {
                ConstructStyles_e277e0(a_styles->data + oldSize, newSize - oldSize);
            }
        }
        for (std::uint32_t i = 0; i < count; ++i) {
            // Written out, because a third call of GetStream is not expanded in place here.
            (a_loader->stream == nullptr ? &a_loader->ownStream : a_loader->stream)->Align();
            ReadFillStyle_e05a40(&a_styles->data[base + i], a_loader, a_tagType);
        }
    } else if (count != 0) {
        a_loader->log.LogError_e0ebb0(Text_1a3e8c0_e277e0, count);
    }
    return offset;
}
