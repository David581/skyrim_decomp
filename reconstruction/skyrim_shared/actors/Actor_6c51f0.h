// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ActorValueOwner, ModActorValue, Character, SetActorValueModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorPrimaryBase
{
public:
	virtual ~ActorPrimaryBase();
	std::uint64_t unk08[22];
};
static_assert(sizeof(ActorPrimaryBase) == 0xB8, "ActorPrimaryBase size mismatch");

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual void ModActorValue(std::uint32_t a_modifier, std::uint32_t a_actorValue, float a_value);
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size mismatch");

class Actor : public ActorPrimaryBase, public ActorValueOwner
{
public:
	void SetActorValueModifiers(std::uint32_t a_modifier, std::uint32_t a_actorValue, float a_value, void* a_source);
	void ModActorValue(std::uint32_t a_modifier, std::uint32_t a_actorValue, float a_value) override
	{
		SetActorValueModifiers(a_modifier, a_actorValue, a_value, nullptr);
	}
};
