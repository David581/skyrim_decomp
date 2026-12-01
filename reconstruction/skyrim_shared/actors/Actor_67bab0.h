// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Actor, Function67bab0, ActorVTable, vtable: GUESS(low)
// slots, slot287: GUESS(low)
#pragma once

class Actor;

struct ActorVTable
{
    void* slots[287];        // 000-8F0, not modelled
    void (*slot287)(Actor*); // 8F8
};

class Actor
{
public:
    ActorVTable* vtable; // 00

    void Function67bab0();
};
