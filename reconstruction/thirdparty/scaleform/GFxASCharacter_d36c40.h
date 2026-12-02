// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxASCharacter, flags, HasFlagBit: GUESS(low)
// GFxMovieRoot, RemovePrePassCharacter, RemoveFromPrePassList: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;

class GFxMovieRoot
{
public:
	void RemovePrePassCharacter(GFxASCharacter* a_character);
};

class GFxASCharacter
{
public:
	bool HasFlagBit(std::uint32_t a_bit) const
	{
		return ((flags >> a_bit) & 1u) != 0;
	}

	void RemoveFromPrePassList(GFxMovieRoot* a_movieRoot);

	std::uint64_t unk00[0x1D]; // 00
	std::uint32_t flags;       // E8
};
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "GFxASCharacter::flags offset");
