// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1570c10 BSLines::BSLines
// CI hash: 0x1570c10 ??0BSLines@@QEAA@XZ
// Adapted bodies: none
#include "BSLines_1570c10.h"

#include <cstring>

// Constructs BSLines by initializing its NiTriBasedGeom base and setting its initial fields.
BSLines::BSLines() : NiTriBasedGeom() {
    unk150 = 12;
    std::memset(&unk158, 0, sizeof(unk158));
}
