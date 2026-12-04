// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathBuilder, PathTarget, Function1204c60, unk00, unk08, target, CallTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathTarget;

void CallTarget(PathTarget* a_target);

class BSPathBuilder
{
public:
	std::uint32_t Function1204c60();

	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	PathTarget* target;   // 10
};

static_assert(offsetof(BSPathBuilder, target) == 0x10, "BSPathBuilder::target offset");
