// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::GFx::LoadVarsTask, Scaleform::String: STANDIN GUESS(low)
// Scaleform::GFx::LoadVarsTask::GetData: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadVarsTask::unk00, LoadVarsTask::data, LoadVarsTask::status, LoadVarsTask::state, LoadVarsTask::flag, String::Assigncfd1f0, String::unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {

struct String
{
    // Copies the other string into this one.
    void Assigncfd1f0(const String* other);

    void* unk00;
};

namespace GFx {

class LoadVarsTask
{
public:
    // Copies out the loaded data and its status values once the task has finished.
    bool GetData(String* outData, std::uint32_t* outStatus, std::uint8_t* outFlag);  // compared: 0xd482e0

    std::uint8_t               unk00[0x30];
    String                     data;
    std::uint32_t              status;
    // Set to 1 by the loading thread when the task has finished.
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile std::uint32_t state;
    std::uint8_t               flag;
};
static_assert(offsetof(LoadVarsTask, data) == 0x30, "data sits at 0x30");
static_assert(offsetof(LoadVarsTask, status) == 0x38, "status sits at 0x38");
static_assert(offsetof(LoadVarsTask, state) == 0x3C, "state sits at 0x3C");
static_assert(offsetof(LoadVarsTask, flag) == 0x40, "flag sits at 0x40");

}  // namespace GFx
}  // namespace Scaleform
