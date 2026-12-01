// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd53920 GFxMovieRoot::Functiond53920
// CI hash: 0xd53920 ?Functiond53920@GFxMovieRoot@@QEAAIPEAI@Z
// Adapted bodies: none
#include "GFxMovieRoot_d53920.h"

// Stores the previous id in *a_out when a_out is non-null, increments the counter,
// updates m_lastId, and returns the new id.
std::uint32_t GFxMovieRoot::Functiond53920(std::uint32_t* a_out)
{
    if (a_out) {
        *a_out = m_lastId;
    }
    std::uint32_t next = m_nextId + 1;
    m_nextId = next;
    m_lastId = next;
    return next;
}
