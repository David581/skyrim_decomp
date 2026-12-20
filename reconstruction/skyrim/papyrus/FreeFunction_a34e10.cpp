// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa34e10 SetEnemy
// Adapted bodies: none
#include "FreeFunction_a34e10.h"

// Sets two factions as enemies with optional neutral flags.
void SetEnemy(ScriptLogger* vm, std::uint32_t stackId, TESFaction* self, TESFaction* other, bool selfNeutral, bool otherNeutral)
{
    if (other) {
        self->SetReaction(other, selfNeutral ? 0u : 1u);
        other->SetReaction(self, otherNeutral ? 0u : 1u);
        RefreshActorReactions(g_processLists219e570);
        return;
    }

    vm->Log(g_msg19a4108, stackId, 2);
}
