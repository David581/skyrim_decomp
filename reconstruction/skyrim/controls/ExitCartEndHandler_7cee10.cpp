// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cee10 ExitCartEndHandler::Handle_140722F50
// CI hash: 0x7cee10 ?Handle_140722F50@ExitCartEndHandler@@QEAA_NPEAVActor@@PEAX@Z
// Adapted bodies: none
#include "ExitCartEndHandler_7cee10.h"

// Copies the global kNullHandle into a local and passes the address of that local to
// the Actor method of a_actor. Returns true. The member this and a_unused are not used.
bool ExitCartEndHandler::Handle_140722F50(Actor* a_actor, void* a_unused)
{
    std::uint32_t value = kNullHandle;
    a_actor->sub_1406058B0(&value);
    return true;
}
