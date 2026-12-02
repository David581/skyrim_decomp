// Source exposure: mixed (the pinned image listing; CrashLogger PDB community hints).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9820 BSSoundHandle::GetVolume
// CI hash: 0xcc9820 ?GetVolume@BSSoundHandle@@QEBAMXZ
// Adapted bodies: none
#include "BSSoundHandle_cc9820.h"

// Returns the sound volume for this handle, or 0.0f when soundID is invalid (0xFFFFFFFF).
// Differs from the CrashLogger PDB void prototype because the function returns a float volume.
float BSSoundHandle::GetVolume() const
{
    const std::uint32_t id = soundID;
    if (id != static_cast<std::uint32_t>(-1)) {
        return GetSoundVolume(StaticDataReaders::ReadStaticcca610(), id);
    }

    return 0.0f;
}
