// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc95d0 BSSoundHandle::Play
// CI hash: 0xcc95d0 ?Play@BSSoundHandle@@QEAA_NXZ
// Adapted bodies: none
#include "BSSoundHandle_cc95d0.h"

// Plays the sound referenced by this handle when soundID is valid.
// Returns bool (differs from CrashLogger void prototype) because the result indicates validity.
bool BSSoundHandle::Play()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFFu) {
        state = 1;
        PlaySoundById(StaticDataReaders::ReadStaticcca610(), id);
        return true;
    }

    return false;
}
