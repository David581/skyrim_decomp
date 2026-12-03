// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Script, Script::ReleaseWeatherOverride: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky, Sky::ReleaseWeatherOverride, GetSky: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class Sky;

Sky* GetSky();

class Sky {
public:
    void ReleaseWeatherOverride();
};

class Script {
public:
    static bool ReleaseWeatherOverride();
};
