// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ActorValueOwner, ModActorValue, SetActorValueModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorPrimaryBase, unk08..unkB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorPrimaryBase
{
public:
	virtual ~ActorPrimaryBase();
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	std::uint64_t unk40;
	std::uint64_t unk48;
	std::uint64_t unk50;
	std::uint64_t unk58;
	std::uint64_t unk60;
	std::uint64_t unk68;
	std::uint64_t unk70;
	std::uint64_t unk78;
	std::uint64_t unk80;
	std::uint64_t unk88;
	std::uint64_t unk90;
	std::uint64_t unk98;
	std::uint64_t unkA0;
	std::uint64_t unkA8;
	std::uint64_t unkB0;
};
static_assert(offsetof(ActorPrimaryBase, unkB0) == 0xB0, "ActorPrimaryBase offset mismatch");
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
	// Named Actor::ModActorValue because the CI hash symbol is an Actor member; it overrides ActorValueOwner::ModActorValue.
	void ModActorValue(std::uint32_t a_modifier, std::uint32_t a_actorValue, float a_value) override
	{
		SetActorValueModifiers(a_modifier, a_actorValue, a_value, nullptr);
	}
};
