// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; no community name for this function.
// 0x6a9840 Actor::Function6a9840
// Adapted bodies: none
#include "Actor_6a9840.h"

int Actor::Function6a9840()
{
    Controller* c = controller;
    if (c && !c->flag137 && c->Query1() == 2 && controller->Query2()) {
        controller->Apply(this);
    }
    return 1;
}
