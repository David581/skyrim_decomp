// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xf9e4d0 NiMeshParticleSystem::CopyMembers
// CI hash: 0xf9e4d0 ?CopyMembers@NiMeshParticleSystem@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "NiParticleSystem_f9e4d0.h"

// The PDB prototype lists only the this type; the listing also takes the destination in its second argument.
// Owner is NiMeshParticleSystem, not the file's NiParticleSystem: the two fields copied here lie past the
// offset 0x198 bytes of the base class, so the function belongs to the derived class.
// Calls the base class copy for a_other, then copies the two fields at 0x198 and 0x19C into a_other.
void NiMeshParticleSystem::CopyMembers(NiMeshParticleSystem* a_other)
{
    NiParticleSystem::CopyMembers(a_other);
    a_other->unk198 = unk198;
    a_other->unk19C = unk19C;
}
