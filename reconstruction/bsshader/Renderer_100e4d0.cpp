// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x100e4d0 Renderer::Function100e4d0
// CI hash: 0x100e4d0 ?Function100e4d0@Renderer@@SAXPEAXPEAPEAX@Z
// Adapted bodies: none
#include "Renderer_100e4d0.h"

// Passes the value held in a_slot to slot 15 of the global render device with flags 0.
// The owner stays the file's class: no evidence in the listing or the hints names another one.
// A null slot is ignored.
void Renderer::Function100e4d0(void* a_unused, void** a_slot)
{
    if (!a_slot) {
        return;
    }
    return g_renderDevice->VFunc0F(*a_slot, 0);
}
