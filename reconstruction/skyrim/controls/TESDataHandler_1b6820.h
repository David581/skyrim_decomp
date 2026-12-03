// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESDataHandler, GetFormName: CRASHLOGGER_PDB(59818@2026.10.24)
// FormTypeEntry, Slot00, Slot01, Slot02, a_index: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class FormTypeEntry
{
public:
    virtual void* Slot00();  // 00
    virtual void* Slot01();  // 08
    virtual void* Slot02();  // 10
};

class TESDataHandler
{
public:
    void* GetFormName(std::uint8_t a_index);  // 0x1b6820
};
