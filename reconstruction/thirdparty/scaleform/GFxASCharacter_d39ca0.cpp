// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd39ca0 GFxASCharacter::Functiond39ca0
// Adapted bodies: none
#include "GFxASCharacter_d39ca0.h"

// Sets or clears bit 0 of the flags word from a_enable, then sets flag 0x400 on the root object.
void GFxASCharacter::Functiond39ca0(bool a_enable)
{
    std::uint32_t flags = m_flags;
    if (a_enable) {
        flags |= 1u;
    } else {
        flags &= ~1u;
    }
    m_flags = flags;

    GFxMovieRoot* root = GetRoot();
    root->m_rootFlags |= 0x400u;
}
