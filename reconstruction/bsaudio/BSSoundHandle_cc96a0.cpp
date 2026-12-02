// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc96a0 BSSoundHandle::Stop
// CI hash: 0xcc96a0 ?Stop@BSSoundHandle@@QEAA_NXZ
// Adapted bodies: none
#include "BSSoundHandle_cc96a0.h"

// Stops the sound referenced by this handle when soundID is valid.
// Returns bool (differs from CrashLogger void prototype) because the result indicates validity.
bool BSSoundHandle::Stop()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFFu) {
        state = 2;
        StopSoundById(StaticDataReaders::ReadStaticcca610(), id);
        return true;
    }

    return false;
}
