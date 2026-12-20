// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1184700 GFxDrawTextImpl::SetRendererString
// Adapted bodies: none
#include "GFxDrawTextImpl_1184700.h"

// Lazily allocates renderer user data and stores a string parameter for the renderer.
void GFxDrawTextImpl::SetRendererString(const char* value)
{
    if (!userData.ptr) {
        void*           mem = heap->Alloc(sizeof(RendererParams), nullptr);
        RendererParams* created = mem ? new (mem) RendererParams() : nullptr;
        userData.SetPtr(created);
    }
    userData.ptr->str.copy(value);
    userData.ptr->paramMask |= 0x1u;
    userData.ptr->pString = userData.ptr->str.ToCStr();
}
