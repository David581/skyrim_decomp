// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSSoundHandle::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, BSAudioManager, Functioncca610, Functionccc5c0, kInvalidID, soundID, assumedSource, state, a_manager, a_soundID: GUESS(low); provisional names and shapes
// 0xcc9730 BSSoundHandle::IsValid
#include "BSSoundHandle_cc9730.h"

bool BSSoundHandle::IsValid() const
{
    if (soundID != kInvalidID) {
        return Functionccc5c0(Functioncca610(), soundID);
    }
    return false;
}
