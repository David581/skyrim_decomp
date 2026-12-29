// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSModifyOnceModifier, Func11_140ADC970, Func11: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSModifyOnceModifier::Func11_140ADC970; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbbaf60 Objbbaf60::Functionbbaf60
// CI hash: 0xbbaf60 ?Functionbbaf60@Objbbaf60@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objbbaf60.h"

// Passes the argument on to slot 0B of both members that are there.
void Objbbaf60::Functionbbaf60(std::uint64_t a_arg1)
{
    if (unk50 != nullptr)
    {
        unk50->Vfunc0B(a_arg1);
    }
    if (unk60 != nullptr)
    {
        unk60->Vfunc0B(a_arg1);
    }
}
