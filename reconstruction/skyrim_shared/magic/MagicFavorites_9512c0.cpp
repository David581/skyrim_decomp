// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x9512c0 MagicFavorites::Function9512c0
// CI hash: 0x9512c0 ?Function9512c0@MagicFavorites@@QEBAPEAVTESForm@@C@Z
// Adapted bodies: none
#include "MagicFavorites_9512c0.h"

// Returns the hotkeyed form at a_index if a_index is non-negative and less than the signed 8-bit hotkeys count, or nullptr otherwise.
TESForm* MagicFavorites::Function9512c0(std::int8_t a_index) const {
    if (a_index >= 0 && a_index < static_cast<std::int8_t>(hotkeysSize)) {
        return hotkeysData[static_cast<std::uint32_t>(a_index)];
    }
    return nullptr;
}
