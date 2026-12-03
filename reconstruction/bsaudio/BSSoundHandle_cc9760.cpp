// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9760 BSSoundHandle::Functioncc9760
// CI hash: 0xcc9760 ?Functioncc9760@BSSoundHandle@@QEBA_KXZ
// Adapted bodies: none
#include "BSSoundHandle_cc9760.h"

// Passes this handle's sound ID, with the manager from ReadStaticcca610, to Functionccbc20.
// Returns 0 when soundID is invalid (0xFFFFFFFF).
unsigned long long BSSoundHandle::Functioncc9760() const
{
    const std::uint32_t id = soundID;
    if (id != static_cast<std::uint32_t>(-1)) {
        return Functionccbc20(StaticDataReaders::ReadStaticcca610(), id);
    }

    return 0;
}
