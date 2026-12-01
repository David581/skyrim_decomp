// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Pathing, Function4db6b0, Function4e0340: GUESS(low)
#pragma once

class Pathing
{
public:
    // 0x4db6b0: first argument unused, second is a slot holding a node pointer.
    static void* Function4db6b0(void* a_unused, void** a_slot);

    // 0x4e0340: tail-call target that receives the node and the slot.
    static void* Function4e0340(void* a_node, void** a_slot);
};
