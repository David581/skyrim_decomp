// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9660 BSSoundHandle::Pause
// CI hash: 0xcc9660 ?Pause@BSSoundHandle@@QEAA_NXZ
// Adapted bodies: none
#include "BSSoundHandle_cc9660.h"

// Pauses the sound referenced by this handle when soundID is valid.
// Returns bool (differs from CrashLogger void prototype) because the result indicates validity.
bool BSSoundHandle::Pause()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFFu) {
        state = 3;
        PauseSoundById(StaticDataReaders::ReadStaticcca610(), id);
        return true;
    }

    return false;
}
