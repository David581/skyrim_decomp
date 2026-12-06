// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSSoundHandle::IsPlaying: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, BSAudioManager, Functioncca610, Functionccbb70, kInvalidID, soundID, assumedSource, state, a_manager, a_soundID: GUESS(low); provisional names and shapes
// 0xcc96e0 BSSoundHandle::IsPlaying
#include "BSSoundHandle_cc96e0.h"

bool BSSoundHandle::IsPlaying() const
{
    if (soundID != kInvalidID) {
        if (assumedSource) {
            return state == 1;
        }
        return Functionccbb70(Functioncca610(), soundID);
    }
    return false;
}
