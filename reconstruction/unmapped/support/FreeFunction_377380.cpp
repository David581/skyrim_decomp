// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x377380 ReloadCurrentWeather
// Adapted bodies: none
#include "FreeFunction_377380.h"

// Reloads the currently active weather form from its source plugin file.
bool ReloadCurrentWeather()
{
    WeatherForm377380* weather = GetSky()->currentWeather;
    DataFile377380*    file = weather->GetFile(-1);
    if (file) {
        DataFile377380* copy = file->Duplicate(0x4000);
        copy->OpenFile(0, false);
        copy->SeekForm(weather);
        weather->ClearForm();
        weather->LoadForm(copy);
    }
    return true;
}
