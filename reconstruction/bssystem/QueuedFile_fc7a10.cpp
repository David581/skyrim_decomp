// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc7a10 QueuedFile::GetTotalChildrenCount
// CI hash: 0xfc7a10 ?GetTotalChildrenCount@QueuedFile@@QEAAIXZ
// Adapted bodies: none
#include "QueuedFile_fc7a10.h"

// Returns the child count stored in children when present, or 0 otherwise.
// Returns uint32_t rather than the PDB's void because the function produces a 32-bit count.
std::uint32_t QueuedFile::GetTotalChildrenCount() {
    if (children) {
        return children->totalChildrenCount;
    }
    return 0;
}
