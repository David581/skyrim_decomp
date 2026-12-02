// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1ef30 NiTriBasedGeomData::IsEqual
// CI hash: 0xf1ef30 ?IsEqual@NiTriBasedGeomData@@QEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
#include "NiTriBasedGeomData_f1ef30.h"

// Checks base geometry data equality and compares the triangle count.
bool NiTriBasedGeomData::IsEqual(NiObject* object) {
    if (!NiGeometryData::IsEqual(object)) {
        return false;
    }

    auto* other = reinterpret_cast<NiTriBasedGeomData*>(object);
    if (numTriangles != other->numTriangles) {
        return false;
    }

    return true;
}
