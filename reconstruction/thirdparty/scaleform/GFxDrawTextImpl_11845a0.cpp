// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x11845a0 GFxDrawTextImpl::SetRendererFloat
// Adapted bodies: none
#include "GFxDrawTextImpl_11845a0.h"

// Lazily allocates renderer user data and stores a float parameter for the renderer.
void GFxDrawTextImpl::SetRendererFloat(float value)
{
    if (!userData.ptr) {
        void*           mem = heap->Alloc(sizeof(RendererParams), nullptr);
        RendererParams* created = mem ? new (mem) RendererParams() : nullptr;
        userData.SetPtr(created);
    }
    userData.ptr->floatVal = value;
    userData.ptr->paramMask |= 0x2u;
    userData.ptr->pFloat = &userData.ptr->floatVal;
}
