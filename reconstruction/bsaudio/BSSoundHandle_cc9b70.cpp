// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9b70 BSSoundHandle::Functioncc9b70
// CI hash: 0xcc9b70 ?Functioncc9b70@BSSoundHandle@@QEAAXG@Z
// Adapted bodies: none
#include "BSSoundHandle_cc9b70.h"

#include "../leaves/StaticDataReaders.h"

// Forwards a valid sound handle ID and 16-bit parameter to the audio manager helper.
void BSSoundHandle::Functioncc9b70(std::uint16_t a_value)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID)
    {
        AudioManagerFunctionccc2e0(StaticDataReaders::ReadStaticcca610(), id, a_value);
    }
}
