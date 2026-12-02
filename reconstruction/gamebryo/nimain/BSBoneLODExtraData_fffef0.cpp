// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfffef0 BSBoneLODExtraData::Functionfffef0
// CI hash: 0xfffef0 ?Functionfffef0@BSBoneLODExtraData@@QEAAXII@Z
// Adapted bodies: none
#include "BSBoneLODExtraData_fffef0.h"

// Releases member08 on a_count contiguous entries starting at a_index.
void BSBoneLODExtraData::Functionfffef0(std::uint32_t a_index, std::uint32_t a_count) {
    Entry* elem = &entries[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        elem->member08.Release();
        ++elem;
    }
}
