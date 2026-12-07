// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Pathing, Function11be010, Point3, VisitorBase, Visitor, VisitCallback, VisitCells: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3
{
	Point3() = default;
	Point3(const Point3& a_other) :
		x(a_other.x),
		y(a_other.y),
		z(a_other.z)
	{
	}

	float x;
	float y;
	float z;
};
static_assert(sizeof(Point3) == 0x0C, "Point3 size");

struct VisitorBase
{
	virtual ~VisitorBase() {}
};

// Query visitor: carries the probe point and radius and the answer the cell walk fills in.
struct Visitor : VisitorBase
{
	Point3 point;
	float  radius;
	bool   result;

	Visitor(const Point3& a_point, float a_radius) :
		point(a_point),
		radius(a_radius),
		result(true)
	{
	}

	~Visitor() override {}
};
static_assert(offsetof(Visitor, point) == 0x08, "Visitor::point offset");
static_assert(offsetof(Visitor, radius) == 0x14, "Visitor::radius offset");
static_assert(offsetof(Visitor, result) == 0x18, "Visitor::result offset");

extern void VisitCallback();
extern void VisitCells(void (*a_callback)(), const Point3& a_point, float a_radius, VisitorBase* a_visitor);

class Pathing
{
public:
	bool Function11be010(const Point3& a_point, float a_radius);
};
