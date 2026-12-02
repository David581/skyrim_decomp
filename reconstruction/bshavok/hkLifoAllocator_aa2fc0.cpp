// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa2fc0 hkLifoAllocator::Functionaa2fc0
// CI hash: 0xaa2fc0 ?Functionaa2fc0@hkLifoAllocator@@QEAAPEAXH@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa2fc0.h"

// Rounds the requested byte count up to a 16-byte multiple and bump-allocates from the current slab if within slabSize and end, otherwise delegates to sub_1409C7220.
void* hkLifoAllocator::Functionaa2fc0(std::int32_t a_numBytes)
{
	std::uint8_t* const ptr = cur;
	const std::int32_t alignedSize = (a_numBytes + 0xF) & ~0xF;
	std::uint8_t* const next = ptr + alignedSize;
	if (alignedSize <= slabSize && next <= end) {
		cur = next;
		return ptr;
	}
	return sub_1409C7220(alignedSize);
}
