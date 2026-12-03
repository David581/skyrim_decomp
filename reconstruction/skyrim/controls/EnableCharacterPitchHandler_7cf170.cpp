// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf170 EnableCharacterPitchHandler::executeHandler
// CI hash: 0x7cf170 ?executeHandler@EnableCharacterPitchHandler@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "EnableCharacterPitchHandler_7cf170.h"

// Owner: the file's class is kept. The listing shows no vtable store and no destructor,
// and the only call is Actor::Function675310 on a_actor, so no other owner is evidenced.
// Sets bit 25 (0x2000000) of the flag word of the object that a_actor's Function675310
// returns, when it returns one, and returns true.
bool EnableCharacterPitchHandler::executeHandler(Actor* a_actor)
{
    PitchFlagHolder* holder = a_actor->Function675310();
    if (holder) {
        holder->unk218 |= 0x2000000;
    }
    return true;
}
