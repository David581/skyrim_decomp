// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11e3880 NavMesh::Function11e3880
// CI hash: 0x11e3880 ?Function11e3880@NavMesh@@QEAA_NXZ
// Adapted bodies: none
#include "NavMesh_11e3880.h"

// Returns true when the queried 16-bit index is not the sentinel 0xFFFF.
bool NavMesh::Function11e3880() {
    return LookupIndex() != 0xFFFFu;
}
