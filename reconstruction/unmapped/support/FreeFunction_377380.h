// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ReloadCurrentWeather: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ReloadCurrentWeather
// GetSky: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky377380, WeatherForm377380, DataFile377380: STANDIN GUESS(low)
// GetFile, Duplicate, OpenFile, SeekForm, Slot00, Slot01, Slot02, Slot03, Slot04, ClearForm, LoadForm, unk00, currentWeather: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct WeatherForm377380;

struct DataFile377380
{
    DataFile377380* Duplicate(std::uint32_t bufferSize);
    void            OpenFile(std::uint32_t openMode, bool flag);
    void            SeekForm(WeatherForm377380* form);
};

struct WeatherForm377380
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void ClearForm();
    virtual void LoadForm(DataFile377380* file);

    DataFile377380* GetFile(std::int32_t index);
};

struct Sky377380
{
    std::uint8_t       unk00[0x48];
    WeatherForm377380* currentWeather;
};
static_assert(offsetof(Sky377380, currentWeather) == 0x48, "currentWeather sits at 0x48");

Sky377380* GetSky();

// Reloads the currently active weather form from its source plugin file.
bool ReloadCurrentWeather();  // compared: 0x377380
