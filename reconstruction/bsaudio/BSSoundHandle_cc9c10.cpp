// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcc9c10 BSSoundHandle::Functioncc9c10
// CI hash: 0xcc9c10 ?Functioncc9c10@BSSoundHandle@@QEAAXXZ
// Adapted bodies: none
#include "BSSoundHandle_cc9c10.h"

// Reads the stored handle first. A handle of -1 returns at once. Otherwise the static
// reader is called and its result, with the handle, is passed to Functionccc830 as the last step.
void BSSoundHandle::Functioncc9c10()
{
    const std::int32_t id = handle;
    if (id == -1) {
        return;
    }
    return Functionccc830(StaticDataReaders::ReadStaticcca610(), id);
}
