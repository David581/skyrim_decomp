// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x604670 IsLocalizedContent604670
// CI hash: 0x604670 ?IsLocalizedContent604670@@YA_NAEBVContent125ac80@@_K@Z
// Adapted bodies: none
#include "LocalizedContent_604670.h"

namespace
{
// Whether the texts are the same without regard to case; a missing text equals only a text that holds nothing.
inline bool IsSameText(const String125ac80& a_text, const char* a_other)
{
    const char* const text = a_text.Get();
    if (a_other) {
        return _stricmp(text, a_other) == 0;
    }
    if (a_text.unk00) {
        return false;
    }
    return true;
}
}

// Whether the table lists the content, or the one with the number, under the name for the current language.
bool IsLocalizedContent604670(const Content125ac80& a_content, std::uint64_t a_id)
{
    const bool hasId = a_id != 0;
    if (IsValid125b1d0(a_content) || hasId) {
        const ContentById_604670 contentById(a_id);
        for (std::uint32_t i = 0; i < 74; ++i) {
            LocalizedContent_604670& entry = g_localizedContents3211bb0[static_cast<std::int32_t>(i)];
            if (IsSameText(entry.SelectContent().unk08, a_content.unk08.Get()) ||
                (hasId && IsSameText(entry.SelectContent().unk08, contentById.unk08.Get()))) {
                return true;
            }
        }
    }
    return false;
}
