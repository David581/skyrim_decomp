// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1570750 Explosion::Function1570750
// CI hash: 0x1570750 ?Function1570750@Explosion@@QEAAXXZ
// Adapted bodies: none
#include "BSOrderedNode_1570750.h"

// Owner differs from the file name: the one named call, Explosion::GetObstacle, is made on
// this object, so the function is Explosion's member, not BSOrderedNode's. It calls
// GetObstacle, then forwards this object to the next function as a tail call.
void Explosion::Function1570750()
{
    GetObstacle();
    return Function15707f0(this);
}
