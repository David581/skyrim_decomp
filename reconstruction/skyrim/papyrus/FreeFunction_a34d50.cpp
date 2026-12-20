// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa34d50 SetAlly
// Adapted bodies: none
#include "FreeFunction_a34d50.h"

// Sets two factions as allies with optional friend flags.
void SetAlly(ScriptLogger* vm, std::uint32_t stackId, TESFaction* self, TESFaction* other, bool selfFriend, bool otherFriend)
{
    if (other) {
        self->SetReaction(other, selfFriend ? 3u : 2u);
        other->SetReaction(self, otherFriend ? 3u : 2u);
        RefreshActorReactions(g_processLists219e570);
        return;
    }

    vm->Log(g_msg19a4108, stackId, 2);
}
