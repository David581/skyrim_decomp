// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9c80 BSSoundHandle::Functioncc9c80
// Adapted bodies: none
#include "BSSoundHandle_cc9c80.h"

// Same guard and tail call as GetDuration, through a different accessor.
unsigned long long BSSoundHandle::Functioncc9c80()
{
    const std::uint32_t id = soundID;
    if (id != 0xFFFFFFFFu) {
        return GetSomeValueById(StaticDataReaders::ReadStaticcca610(), id);
    }
    return 0;
}
