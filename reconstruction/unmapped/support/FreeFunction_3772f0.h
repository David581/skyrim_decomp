// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ReloadCurrentClimate: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::ReloadCurrentClimate
// GetSky: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky3772f0, ClimateForm3772f0, DataFile3772f0: STANDIN GUESS(low)
// GetFile, Duplicate, OpenFile, SeekForm, SetClimate, Slot00, Slot01, Slot02, Slot03, Slot04, ClearForm, LoadForm, unk00, currentClimate: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ClimateForm3772f0;

struct DataFile3772f0
{
    DataFile3772f0* Duplicate(std::uint32_t bufferSize);
    void            OpenFile(std::uint32_t openMode, bool flag);
    void            SeekForm(ClimateForm3772f0* form);
};

struct ClimateForm3772f0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void ClearForm();
    virtual void LoadForm(DataFile3772f0* file);

    DataFile3772f0* GetFile(std::int32_t index);
};

struct Sky3772f0
{
    void SetClimate(ClimateForm3772f0* climate, bool immediate);

    std::uint8_t       unk00[0x40];
    ClimateForm3772f0* currentClimate;
};
static_assert(offsetof(Sky3772f0, currentClimate) == 0x40, "currentClimate sits at 0x40");

Sky3772f0* GetSky();

// Reloads the currently active climate form from its source plugin file and reapplies it.
bool ReloadCurrentClimate();  // compared: 0x3772f0
