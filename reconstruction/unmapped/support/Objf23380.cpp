// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionData, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiCollisionData::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf23380 Objf23380::Functionf23380
// CI hash: 0xf23380 ?Functionf23380@Objf23380@@QEAAXPEAV1@PEAX@Z
// Adapted bodies: none.
#include "Objf23380.h"

// Copies the members into another object of the class, which also gets a copy of the part.
void Objf23380::Functionf23380(Objf23380* a_dest, void* a_cloning)
{
    Function156ad60(a_dest, a_cloning);
    a_dest->unk30 = unk30;
    a_dest->unk34 = unk34;
    if (part) {
        a_dest->SetPart(part->CreateCopy());
    }
}
