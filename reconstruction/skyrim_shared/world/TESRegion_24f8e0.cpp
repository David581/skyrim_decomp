// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x24f8e0 TESRegion::UsesWeather
// CI hash: 0x24f8e0 ?UsesWeather@TESRegion@@QEBA_NPEAX@Z
// Adapted bodies: none
#include "TESRegion_24f8e0.h"

// Checks whether the region's weather data list contains the given weather.
bool TESRegion::UsesWeather(void* a_weather) const
{
    if (!dataList) {
        return false;
    }

    auto* weatherData = static_cast<TESRegionDataWeather*>(dataList->Find(RegionDataType::kWeather));
    if (!weatherData) {
        return false;
    }

    return weatherData->weatherTypes.UsesWeather(a_weather);
}
