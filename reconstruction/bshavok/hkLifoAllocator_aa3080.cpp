// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3080 hkLifoAllocator::Functionaa3080
// CI hash: 0xaa3080 ?Functionaa3080@hkLifoAllocator@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "hkLifoAllocator_aa3080.h"

// Rewinds the LIFO cursor when freeing the most recent slab-sized block; otherwise delegates to SlowFree.
void hkLifoAllocator::Functionaa3080(void* ptr, std::int32_t numBytes)
{
	const std::int32_t alignedBytes = (numBytes + 15) & ~15;
	if (numBytes <= slabSize &&
		static_cast<std::uint8_t*>(ptr) + alignedBytes == cur &&
		firstNonLifoEnd != ptr) {
		cur = ptr;
		return;
	}
	SlowFree(ptr, alignedBytes);
}
