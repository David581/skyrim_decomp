// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf9e4d0 NiMeshParticleSystem::CopyMembers
// CI hash: 0xf9e4d0 ?CopyMembers@NiMeshParticleSystem@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "NiParticleSystem_f9e4d0.h"

// Owner is NiMeshParticleSystem: the two fields copied here lie past the base class size.
void NiMeshParticleSystem::CopyMembers(NiMeshParticleSystem* a_other)
{
    NiParticleSystem::CopyMembers(a_other);
    a_other->time = time;
    a_other->updateControllers = updateControllers;
}
