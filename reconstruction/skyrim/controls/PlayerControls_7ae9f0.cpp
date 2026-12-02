// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7ae9f0 PlayerControls::Function7ae9f0
// CI hash: 0x7ae9f0 ?Function7ae9f0@PlayerControls@@SAXXZ
// Adapted bodies: none

#include "PlayerControls_7ae9f0.h"

// Dispatches a control action with constants 0x2F and 2 when the global actor is blocking.
void PlayerControls::Function7ae9f0()
{
    if (g_blockingActor->IsBlocking()) {
        g_controlTarget->DispatchControl(0x2Fu, 2u);
    }
}
