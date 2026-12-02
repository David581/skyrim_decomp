// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7ae080 PlayerControls::Function7ae080
// CI hash: 0x7ae080 ?Function7ae080@PlayerControls@@QEBA_NXZ
// Adapted bodies: none
#include "PlayerControls_7ae080.h"

// Returns true if the input device manager reports the active state or the player is running.
bool PlayerControls::Function7ae080() const
{
    return g_inputDeviceManager->Functioncf9840() || data.running;
}
