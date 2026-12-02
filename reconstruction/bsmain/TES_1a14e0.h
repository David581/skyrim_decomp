// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TES, Function1a14e0, unk00, unk13C, Callee1a14e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Callee1a14e0(bool a_flag);

class TES
{
public:
	void Function1a14e0(bool a_flag);

	std::uint32_t unk00[0x4F];
	bool unk13C;
};

static_assert(offsetof(TES, unk13C) == 0x13C, "TES::unk13C offset mismatch");
