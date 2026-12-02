// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkLifoAllocator, Functionaa3000, SlowFree, slabSize, cur, firstNonLifoEnd: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkLifoAllocator
{
public:
	void Functionaa3000(void* ptr, std::int32_t numBytes);
	void SlowFree(void* ptr, std::int32_t alignedBytes);

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::int32_t  slabSize;
	std::uint32_t unk14;
	void*         cur;
	std::uint64_t unk20;
	void*         firstNonLifoEnd;
};

static_assert(offsetof(hkLifoAllocator, slabSize) == 0x10, "hkLifoAllocator::slabSize offset");
static_assert(offsetof(hkLifoAllocator, cur) == 0x18, "hkLifoAllocator::cur offset");
static_assert(offsetof(hkLifoAllocator, firstNonLifoEnd) == 0x28, "hkLifoAllocator::firstNonLifoEnd offset");
