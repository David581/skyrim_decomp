// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae010 PlayerControls::Function7ae010
// CI hash: 0x7ae010 ?Function7ae010@PlayerControls@@QEAAIPEAUFurnitureEventStandIn@@@Z
// Adapted bodies: none
#include "PlayerControls_7ae010.h"

// Event handler: when the event has the expected vtable and a zero field at 0x10, clears
// the byte at 0x30 of this object. Other events are ignored. Always returns 0.
std::uint32_t PlayerControls::Function7ae010(FurnitureEventStandIn* a_event)
{
    if (a_event->vtable == g_furnitureEventVtable && a_event->unk10 == 0) {
        unk30 = 0;
    }
    return 0;
}
