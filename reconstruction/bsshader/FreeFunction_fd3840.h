// Source exposure: mixed (merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ArgumentsFor_fd3840, TextureLoads_fd3840, TextureManager_fd3840, PreparedPath_fd3840, Acquire, Start, Request, database, g_textureManager31a4fb0, g_onPending2079500, HasKnownSuffix_fd6620, kFailed, a_*: GUESS(low)
// mode, second, last, unk06, unk00, text, folderless, manager, arguments, result, found, entry: GUESS(low)
// RequestTexture, TextureEntryHolder_fd6990, TextureResult_fd6990, TextureFileID, TexturePath, TextureCacheEntry, PrepareTexturePath, g_textureFolder: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_fd4010.h"
#include "TextureQueue_fd6990.h"

// What the loader of a texture gets along with the path.
struct ArgumentsFor_fd3840
{
    ArgumentsFor_fd3840(std::int32_t a_mode, bool a_second, bool a_last) : mode(a_mode), second(a_second), last(a_last), unk06(false) {}

    std::int32_t mode;    // 00
    bool         second;  // 04
    bool         last;    // 05
    bool         unk06;   // 06
};
static_assert(sizeof(ArgumentsFor_fd3840) == 0x8, "ArgumentsFor_fd3840 size");

// The value the merged result type has no name for.
constexpr TextureResult_fd6990 kFailed = static_cast<TextureResult_fd6990>(1);

extern void (*g_onPending2079500)();  // data at 0x2079500

// The part of the texture manager that finds an entry and starts its load.
class TextureLoads_fd3840
{
public:
    bool                 Acquire(const TextureFileID& a_id, TextureCacheEntry*& a_entry, bool a_wait);  // callee at 0xfd4b60
    TextureResult_fd6990 Start(const char* a_path, TextureCacheEntry* a_entry, TextureEntryHolder_fd6990& a_out, std::uint32_t a_priority, const ArgumentsFor_fd3840& a_arguments);  // callee at 0xfd53b0

    // Asks for the entry of a path and starts its load when nobody has it yet.
    TextureResult_fd6990 Request(const char* a_path, TextureEntryHolder_fd6990& a_out, bool a_wait, std::uint32_t a_priority, const ArgumentsFor_fd3840& a_arguments)
    {
        return Request(TextureFileID(a_path), a_path, a_out, a_wait, a_priority, a_arguments);
    }

    TextureResult_fd6990 Request(const TextureFileID& a_id, const char* a_path, TextureEntryHolder_fd6990& a_out, bool a_wait, std::uint32_t a_priority, const ArgumentsFor_fd3840& a_arguments)
    {
        TextureResult_fd6990 result = kFailed;
        TextureCacheEntry*   found = nullptr;
        if (Acquire(a_id, found, a_wait)) {
            result = Start(a_path, found, a_out, a_priority, a_arguments);
            if (result == TextureResult_fd6990::kPending) {
                g_onPending2079500();
            }
        }
        return result;
    }
};

struct TextureManager_fd3840
{
    std::uint8_t        unk00[0xD0];  // 00
    TextureLoads_fd3840 database;     // D0
};
static_assert(offsetof(TextureManager_fd3840, database) == 0xD0, "database offset");

extern TextureManager_fd3840* g_textureManager31a4fb0;  // data at 0x31a4fb0

bool HasKnownSuffix_fd6620(const char* a_path);  // callee at 0xfd6620

// The path of a texture with the texture folder in front.
struct PreparedPath_fd3840 : public TexturePath
{
    explicit PreparedPath_fd3840(const char* a_path) { name = PrepareTexturePath(buffer, sizeof(buffer), a_path, g_textureFolder); }
};
// RequestTexture is declared in the included header; compared: 0xfd3840
