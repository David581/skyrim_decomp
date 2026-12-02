// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf15e20 NiParticleMeshes::Functionf15e20
// CI hash: 0xf15e20 ?Functionf15e20@NiParticleMeshes@@QEAAXXZ
// Adapted bodies: none
#include "NiParticleMeshes_f15e20.h"

// Forwards the call to slot 52 of the part object reached through the host at 158.
// Owner: the file's class is kept because no evidence here shows another owner.
// The return type is void; the callee's result, if any, passes through RAX unchanged.
void NiParticleMeshes::Functionf15e20()
{
    return host158->part90->Vfn52();
}
