// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; the owner class is from the CrashLogger PDB hint.
// 0x6aca00 Actor::ClearExtraArrows
// Adapted bodies: none
#include "Actor_6aca00.h"

void Actor::ClearExtraArrows()
{
    ExtraList* list = &extraList;
    ExtraListLockGuard guard(&list->lock);
    list->RemoveByType(0x98);
}
