// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa5f6a0 IsObjectiveFailed
// Adapted bodies: none
#include "FreeFunction_a5f6a0.h"

// Returns true if the specified quest objective is in a failed state.
bool IsObjectiveFailed(void* vm, std::uint32_t stackId, TESQuest* self, std::uint32_t objectiveIndex)
{
    const QuestObjective* const objective = self->GetObjective(objectiveIndex);
    if (objective) {
        return objective->state == 4 || objective->state == 5;
    }

    char buf[0x104];
    FormatBuffer(buf, sizeof(buf), g_msg19b06a0, objectiveIndex);
    LogQuestMessage(self, buf, vm, stackId, 2);
    return false;
}
