// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd53920 GFxMovieRoot::Functiond53920
// Adapted bodies: none
#include "GFxMovieRoot_d53920.h"

// Copies the stored last value to a_out when a_out is not null, then advances
// the counter and stores the new value as the last value.
void GFxMovieRoot::Functiond53920(std::uint32_t* a_out)
{
    if (a_out) {
        *a_out = m_lastId;
    }
    std::uint32_t next = m_nextId + 1;
    m_nextId = next;
    m_lastId = next;
}
