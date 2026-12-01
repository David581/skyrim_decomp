// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfe58b0 BSMultiBoundSphere::Functionfe58b0
// Adapted bodies: none
#include "BSMultiBoundSphere_fe58b0.h"

// Copies the sphere centre and radius into an output record. The radius is read
// first and written last; the centre is copied member by member through references.
void BSMultiBoundSphere::Functionfe58b0(BSMultiBoundSphereData* a_out) const
{
    const float radiusValue = radius;
    const BSMultiBoundSphereCenter& srcCenter = center;
    BSMultiBoundSphereCenter& destCenter = a_out->center;
    destCenter.x = srcCenter.x;
    destCenter.y = srcCenter.y;
    destCenter.z = srcCenter.z;
    a_out->radius = radiusValue;
}
