// Source exposure: mixed (pinned image and the community and sibling declarations through UpdateReleaseNotesRequest136f7b0.h).
// Code origin: original layout from the writer, following bssystem/UpdateReleaseNotesRequest136f7b0.h and unmapped/support/FreeFunction_12e0960.h.
// SPDX-License-Identifier: CC0-1.0
// ReleaseNotesParams136f7b0, Platforms136fd30, begin, end, heap, count, inlineValues, text, platforms, version, language: STANDIN GUESS(low); optional fields from the calls that format them
// g_noteText136fd30, g_notePlatforms136fd30, g_noteVersion136fd30, g_noteLanguage136fd30, a_params, it, name: GUESS(low); keys follow the order of the fields
// GetPlatformName is declared in WebRequest_1353b50.h at 0x13d2850.
// UpdateReleaseNotesRequest136f7b0, WriteBody, OptionalStorage, GetPlatformName, GetLanguageName, ValueText: labelled in the included request headers
// FixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in WebRequest_1353b50.h
#pragma once

#include "../../bssystem/UpdateReleaseNotesRequest136f7b0.h"

extern const char g_noteText136fd30[];       // data at 0x1af35d8
extern const char g_notePlatforms136fd30[];  // data at 0x1af2d08
extern const char g_noteVersion136fd30[];    // data at 0x1af35c8
extern const char g_noteLanguage136fd30[];   // data at 0x1a398c0

struct Platforms136fd30
{
    // An empty heap vector leaves the platform identifiers in place.
    inline const std::uint64_t* begin() const
    {
        return heap.empty() ? inlineValues : heap.data();
    }

    const std::uint64_t* end() const;  // callee at 0x136d5c0

    std::vector<std::uint64_t, HookAllocator1281c90<std::uint64_t>> heap;  // 00
    std::size_t count;              // 18
    std::uint64_t inlineValues[9];  // 20
};

struct ReleaseNotesParams136f7b0
{
    OptionalStorage<FixedString<256>> text;  // 000
    OptionalStorage<Platforms136fd30> platforms;  // 128
    OptionalStorage<FixedString<32>> version;  // 198
    OptionalStorage<std::uint32_t> language;  // 1E0
};
static_assert(sizeof(Platforms136fd30) == 0x68, "platform list");
static_assert(offsetof(ReleaseNotesParams136f7b0, platforms) == 0x128, "platforms");
static_assert(offsetof(ReleaseNotesParams136f7b0, version) == 0x198, "version");
static_assert(offsetof(ReleaseNotesParams136f7b0, language) == 0x1E0, "language");
