// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x3772f0 ReloadCurrentClimate
// Adapted bodies: none
#include "FreeFunction_3772f0.h"

// Reloads the currently active climate form from its source plugin file and reapplies it.
bool ReloadCurrentClimate()
{
    ClimateForm3772f0* climate = GetSky()->currentClimate;
    DataFile3772f0*    file = climate->GetFile(-1);
    if (file) {
        DataFile3772f0* copy = file->Duplicate(0x4000);
        copy->OpenFile(0, false);
        copy->SeekForm(climate);
        climate->ClearForm();
        climate->LoadForm(copy);
        GetSky()->SetClimate(climate, true);
    }
    return true;
}
