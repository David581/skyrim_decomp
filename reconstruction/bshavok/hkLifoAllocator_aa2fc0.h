// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkLifoAllocator, sub_1409C7220: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionaa2fc0, slabSize, cur, end, unk00, unk08, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkLifoAllocator
{
public:
	void* Functionaa2fc0(std::int32_t a_numBytes);
	void* sub_1409C7220(std::int32_t a_numBytes);

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::int32_t slabSize;
	std::uint32_t unk14;
	std::uint8_t* cur;
	std::uint8_t* end;
};

static_assert(offsetof(hkLifoAllocator, slabSize) == 0x10, "slabSize offset mismatch");
static_assert(offsetof(hkLifoAllocator, cur) == 0x18, "cur offset mismatch");
static_assert(offsetof(hkLifoAllocator, end) == 0x20, "end offset mismatch");
