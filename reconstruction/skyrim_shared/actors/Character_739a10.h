// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ActorValueStorage, GetBaseValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, Function739a10, actorValues, cachedValue270, cachedValue274, unk00, unk210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueStorage
{
public:
	float GetBaseValue(std::uint32_t a_actorValue);

	std::uint64_t unk00;
};

class Character
{
public:
	float Function739a10();

	std::uint64_t unk00[0x41];
	ActorValueStorage actorValues;
	std::uint64_t unk210[0x0C];
	float cachedValue270;
	float cachedValue274;
};

static_assert(offsetof(Character, actorValues) == 0x208, "Character::actorValues offset");
static_assert(offsetof(Character, cachedValue270) == 0x270, "Character::cachedValue270 offset");
static_assert(offsetof(Character, cachedValue274) == 0x274, "Character::cachedValue274 offset");
