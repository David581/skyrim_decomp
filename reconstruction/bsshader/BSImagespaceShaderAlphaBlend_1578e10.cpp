// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1578e10 BSImagespaceShaderAlphaBlend::Function1578e10
// Adapted bodies: none
#include "BSImagespaceShaderAlphaBlend_1578e10.h"

thread_local void* BSImagespaceShaderAlphaBlend::s_threadSlot = nullptr;

// Clears this thread's copy of the shader slot pointer.
void BSImagespaceShaderAlphaBlend::Function1578e10()
{
    s_threadSlot = nullptr;
}
