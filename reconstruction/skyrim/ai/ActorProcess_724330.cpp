// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x724330 ActorProcess::Function724330
// CI hash: 0x724330 ?Function724330@ActorProcess@@SAXPEAXPEAV1@@Z
// Adapted bodies: none
#include "ActorProcess_724330.h"

// Reads a flag from the subobject at offset 38 of a_actor and passes it on to SetCachedFlag.
// The first argument is not used; it is kept so the parameters match the listing.
void ActorProcess::Function724330(void* a_unused, ActorProcess* a_actor)
{
    bool flag = false;
    ReadFlagFromSubobject(&a_actor->unk38, &flag);
    a_actor->SetCachedFlag(flag);
}
