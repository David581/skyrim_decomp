// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Pathing, Function4db6d0, Function4e0270: GUESS(low)
#pragma once

class Pathing
{
public:
    // 0x4db6d0: first argument unused, second is a slot holding a node pointer.
    static void* Function4db6d0(void* a_unused, void** a_slot);

    // 0x4e0270: tail-call target that receives the node and the slot.
    static void* Function4e0270(void* a_node, void** a_slot);
};
