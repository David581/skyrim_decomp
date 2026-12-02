// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc97e0 BSSoundHandle::SetOutputModel
// CI hash: 0xcc97e0 ?SetOutputModel@BSSoundHandle@@QEAAXPEBX@Z
// Adapted bodies: none
#include "BSSoundHandle_cc97e0.h"

// Forwards a non-null output model for a valid sound handle to the audio manager.
// CrashLogger PDB prototype lists (BSTimer*, float, bool), which does not match
// the two-argument handle and output-model pointer signature in the listing.
void BSSoundHandle::SetOutputModel(const void* a_outputModel)
{
    if (soundID != kInvalidID && a_outputModel != nullptr)
    {
        reinterpret_cast<AudioManager*>(StaticDataReaders::ReadStaticcca610())->SetSoundOutputModel(soundID, a_outputModel);
    }
}
