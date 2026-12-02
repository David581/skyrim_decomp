// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pathing, Function11b9480: GUESS(low)
// BSPathBuilder, Build: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class BSPathBuilder
{
public:
	BSPathBuilder();
	~BSPathBuilder();

	bool Build();

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
};
static_assert(sizeof(BSPathBuilder) == 0x28, "BSPathBuilder size");

class Pathing
{
public:
	bool Function11b9480();
};
