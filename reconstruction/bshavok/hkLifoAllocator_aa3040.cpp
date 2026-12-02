// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3040 hkLifoAllocator::Functionaa3040
// CI hash: 0xaa3040 ?Functionaa3040@hkLifoAllocator@@QEAAPEAXAEAH@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa3040.h"

// Rounds the requested byte count up to 16 bytes, updates it in place, and
// allocates from the current slab if within limits, otherwise delegates to
// sub_1409C7220.
void* hkLifoAllocator::Functionaa3040(std::int32_t& a_numBytesInOut)
{
	std::int32_t rounded = (a_numBytesInOut + 15) & ~15;
	a_numBytesInOut = rounded;

	std::int32_t aligned = (rounded + 15) & ~15;
	std::uint8_t* base = cur;
	std::uint8_t* next = base + aligned;
	if (aligned <= slabSize && next <= end)
	{
		cur = next;
		return base;
	}
	return sub_1409C7220(aligned);
}
