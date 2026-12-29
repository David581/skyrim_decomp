// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe708c0 Functione708c0
// Adapted bodies: none
#include "FreeFunction_e708c0.h"

// Confirms that every cached glyph of a text is still current and moves its slot to the back of the queue.
bool Functione708c0(
    FontCache_e708c0* a_cache,
    TextRef_e708c0* a_text,
    Context_e708c0* a_context,
    float a_scale)
{
    a_cache->SetRenderer(a_context->display->renderer);
    if (!a_text || a_text->cache != a_cache || !a_text->data || a_text->data->isInvalid) {
        return false;
    }
    TextData_e708c0* data = a_text->data;
    const bool checkSize = a_scale != 0.0f;
    for (std::uint32_t i = 0; i < data->entryCount; ++i) {
        GlyphEntry_e708c0& entry = data->entries[i];
        if (checkSize && entry.node) {
            const std::uint32_t fontSize = entry.key.fontSize;
            if (fontSize != 0) {
                std::uint32_t size = static_cast<std::uint32_t>(entry.nominalSize * a_scale + 0.5f);
                size += (size + 3) >> 2;
                if ((size <= 0xFF ? g_fontSizes_e708c0[a_cache->sizeTable[size]] : 0xFF) != fontSize) {
                    return false;
                }
            }
        }
        if (entry.node) {
            if (!(entry.key == entry.node->key)) {
                return false;
            }
            a_cache->slotQueue.SendToBack(entry.node->slot);
            if (a_cache->hasHandler) {
                entry.node->slot->flags |= 0x8000;
            }
        }
    }
    return true;
}
