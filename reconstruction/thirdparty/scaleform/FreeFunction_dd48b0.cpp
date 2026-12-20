// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdd48b0 Scaleform::Render::RBGenericImpl::RenderBufferManager::Destroy
// Adapted bodies: none
#include "FreeFunction_dd48b0.h"

// Runs the first virtual step, then releases the held block and clears its pointer.
void RenderBufferManager::Destroy()
{
    Slot26();
    BufferHolder* holder = holder18;
    if (holder->data08 != nullptr) {
        Functioncf3270(holder->data08);
    }
    holder->data08 = nullptr;
}
