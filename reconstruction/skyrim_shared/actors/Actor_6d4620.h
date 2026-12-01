// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Actor, ActorInventorySlot, inventorySlot, Function6d4620: GUESS(low)
// Function164140 (callee, takes the slot address and returns a pointer or null): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Embedded sub-object at 0x70 of Actor; contents unknown.
class ActorInventorySlot
{
public:
    std::uint64_t unk00;
};

ActorInventorySlot* Function164140(ActorInventorySlot* a_slot);

class Actor
{
public:
    bool Function6d4620();  // 0x6d4620

    std::uint64_t unk00;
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
    ActorInventorySlot inventorySlot;  // 0x70
};

static_assert(offsetof(Actor, inventorySlot) == 0x70, "Actor::inventorySlot offset");
