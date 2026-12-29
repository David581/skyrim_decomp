// Source exposure: mixed (merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xfd3840 RequestTexture
// CI hash: 0xfd3840 ?RequestTexture@@YA?AW4TextureResult_fd6990@@PEBDAEAVTextureEntryHolder_fd6990@@_N2HI2@Z
#include "FreeFunction_fd3840.h"

// Asks for a texture by its path; a failed request leaves the holder empty.
TextureResult_fd6990 RequestTexture(const char* a_path, TextureEntryHolder_fd6990& a_holder, bool a_first, bool a_second, std::int32_t a_mode, std::uint32_t a_priority, bool a_last)
{
    TextureResult_fd6990 result = kFailed;
    if (a_path && *a_path) {
        const PreparedPath_fd3840 path(a_path);
        if (!a_second) {
            a_second = HasKnownSuffix_fd6620(path.name);
        }
        result = g_textureManager31a4fb0->database.Request(path.name, a_holder, a_first, a_priority, ArgumentsFor_fd3840(a_mode, a_second, a_last));
        if (result != TextureResult_fd6990::kLoaded && result != TextureResult_fd6990::kPending) {
            TextureEntry_fd6990* const entry = a_holder.entry;
            if (entry) {
                a_holder.entry = nullptr;
                TextureEntryHolder_fd6990::Release(entry);
            }
        }
    }
    return result;
}
