// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x998f60 MapMoveHandler::Function998f60
// CI hash: 0x998f60 ?Function998f60@MapMoveHandler@@QEAA_NAEBUMapMoveSource@@@Z
// Adapted bodies: none
#include "MapMoveHandler_998f60.h"

// Copies the two 32-bit values at 28 and 2C of the source into this handler's 18 and 1C,
// then reports success. The return type is bool, not the void of the community prototype,
// because the listing leaves true in AL before the return.
bool MapMoveHandler::Function998f60(const MapMoveSource& a_source)
{
    x18 = a_source.x28;
    y1c = a_source.y2c;
    return true;
}
