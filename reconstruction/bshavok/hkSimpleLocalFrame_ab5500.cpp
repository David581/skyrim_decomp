// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xab5500 hkSimpleLocalFrame::Functionab5500
// CI hash: 0xab5500 ?Functionab5500@hkSimpleLocalFrame@@QEAAPEAXH@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_ab5500.h"

// Returns the table entry at a_index from the pointer table stored at 0x50.
void* hkSimpleLocalFrame::Functionab5500(std::int32_t a_index)
{
    return m_entries[a_index];
}
