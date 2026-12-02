// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156fc90 BSMeshLODTriShape::BSMeshLODTriShape
// CI hash: 0x156fc90 ??0BSMeshLODTriShape@@QEAA@XZ
// Adapted bodies: none
#include "BSMeshLODTriShape_156fc90.h"

// Constructs a default BSMeshLODTriShape by initializing its BSTriShape base and setting two byte fields.
BSMeshLODTriShape::BSMeshLODTriShape()
    : BSTriShape() {
    field108 = 3;
    field150 = 5;
}
