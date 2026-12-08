// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatAnimation, CombatAnimation::GetEventTime, LoadClipData, LoadedStatus, kNone, kSuccess, kFail, clipData: CRASHLOGGER_PDB(59818@2026.10.24)
// source, event, ReadClipData, FindClipEventTime, unk00, unk10, unk18, unk20, unk30, unk38, unk40, unk48, unk50, unk58, unk68, unk70, unk78: GUESS(low)
// loadedStatus: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

bool ReadClipData(void* a_source, const void* a_event, void* a_clipData);
void FindClipEventTime(void* a_clipData, const void* a_eventName, float* a_time);

class CombatAnimation
{
public:
    enum class LoadedStatus : std::int32_t
    {
        kNone = 0,
        kSuccess = 1,
        kFail = 2,
    };

    // Reads the clip data on first use; false once reading has failed.
    bool LoadClipData()
    {
        if (loadedStatus == LoadedStatus::kNone) {
            loadedStatus = ReadClipData(source, &event, &clipData) ? LoadedStatus::kSuccess : LoadedStatus::kFail;
        }
        return loadedStatus != LoadedStatus::kFail;
    }

    // Time of the named animation event within the loaded clips; zero when there is none.
    float GetEventTime(const void* a_eventName);  // compared: 0x80e3d0

    std::uint64_t unk00;
    void* source;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t event;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t clipData;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    LoadedStatus loadedStatus;
};
static_assert(offsetof(CombatAnimation, loadedStatus) == 0x80, "load state sits after the clip array");
