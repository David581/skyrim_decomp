// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd482e0 Scaleform::GFx::LoadVarsTask::GetData
// Adapted bodies: none
#include "LoadVarsTask_d482e0.h"

namespace Scaleform {
namespace GFx {

// Copies out the loaded data and its status values once the task has finished.
bool LoadVarsTask::GetData(String* outData, std::uint32_t* outStatus, std::uint8_t* outFlag)
{
    if (state != 1) {
        return false;
    }
    outData->Assigncfd1f0(&data);
    *outStatus = status;
    *outFlag = flag;
    return true;
}

}  // namespace GFx
}  // namespace Scaleform
