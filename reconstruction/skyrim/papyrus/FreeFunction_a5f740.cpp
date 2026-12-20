// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa5f740 Reset
// Adapted bodies: none
#include "FreeFunction_a5f740.h"

// Resets the quest and updates its manager registration if its active flag toggled.
void Reset(void* vm, std::uint32_t stackId, TESQuest* self)
{
    self->ResetState();

    const std::uint16_t currentFlags = self->flags;
    const std::uint8_t isRunning = static_cast<std::uint8_t>(currentFlags & 0x1u);
    const std::uint8_t shouldRun = static_cast<std::uint8_t>((currentFlags >> 4) & 0x1u);
    if (isRunning != shouldRun) {
        if (shouldRun) {
            RegisterQuest(g_questManager21a36e8, self);
        } else {
            UnregisterQuest(g_questManager21a36e8, self);
        }
    }

    if (g_debugQuestId20bccc0 == self->formId) {
        LogQuestMessage(self, g_msg19b06c0, vm, stackId, 0);
    }
}
