// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11be010 Pathing::Function11be010
// CI hash: 0x11be010 ?Function11be010@Pathing@@QEAA_NAEBUPoint3@@M@Z
// Adapted bodies: none

#include "Pathing_11be010.h"

// Runs a visitor query around a point and radius, returning the visitor's flag.
bool Pathing::Function11be010(const Point3& a_point, float a_radius)
{
	Visitor visitor(a_point, a_radius);
	VisitCells(&VisitCallback, a_point, a_radius, &visitor);
	return visitor.result;
}
