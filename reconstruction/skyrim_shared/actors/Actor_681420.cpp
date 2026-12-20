// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x681420 Actor_681420::Function681420
// CI hash: 0x681420 ?Function681420@Actor_681420@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "Actor_681420.h"

// Allocates and installs a procedure package (type 0x12) on this actor under memory context 0x70.
void Actor_681420::Function681420(void* a_arg1, void* a_arg2)
{
    MemoryContextScope_681420 context(0x70u);

    AIProcess_681420* process = currentProcess;
    TESPackage_681420* prevPackage = process ? process->currentPackage : nullptr;

    TESPackage_681420* package = CreatePackage_681420(0x12u);
    package->InitProcedure(0x12u);
    SetFlag_681420(package, 1u, true);
    SetFlag_681420(package, 2u, true);

    if (prevPackage) {
        package->ownerQuest = prevPackage->ownerQuest;
        SetFlag_681420(package, 23u, GetFlag_681420(prevPackage, 23u));
        package->CopySubdata(prevPackage->subdata);
    }

    package->GetPackageData()->Function49f570();
    package->GetPackageData()->Function49f640(a_arg1, a_arg2);
    package->unkD8 = 0x31u;

    VFunc6F8(package, true, true);
    process->Function6fe6b0(a_arg1);
    Function6a6050(1.0f);
}
