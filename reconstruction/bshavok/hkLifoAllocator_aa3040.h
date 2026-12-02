// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// hkLifoAllocator, sub_1409C7220: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionaa3040, unk00, unk08, slabSize, unk14, cur, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkLifoAllocator
{
public:
	void* Functionaa3040(std::int32_t& a_numBytesInOut);
	void* sub_1409C7220(std::int32_t a_numBytes);

	std::uint64_t unk00;     // 00
	std::uint64_t unk08;     // 08
	std::int32_t slabSize;   // 10
	std::int32_t unk14;      // 14
	std::uint8_t* cur;       // 18
	std::uint8_t* end;       // 20
};

static_assert(offsetof(hkLifoAllocator, slabSize) == 0x10, "hkLifoAllocator::slabSize offset");
static_assert(offsetof(hkLifoAllocator, cur) == 0x18, "hkLifoAllocator::cur offset");
static_assert(offsetof(hkLifoAllocator, end) == 0x20, "hkLifoAllocator::end offset");
