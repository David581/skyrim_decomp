// Near miss: 98.43260188087774% | register-schedule
// Source exposure: mixed (pinned-image observations, 2013 map names, CommonLibSSE-NG@b93280e declarations, CrashLogger PDB names and project declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x7cd430 KillActorHandler::executeHandler
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_actor, handle, characters, attacker, index, ref: GUESS(low)
#include "include/7cd430/KillActorHandler.h"

// CrashLogger PDB calls this override Handle. The 2013 map names it executeHandler.
// Selects another actor from the synchronized animation and processes the kill.
bool KillActorHandler::executeHandler(Actor& a_actor, const BSFixedString&)
{
    // The scene lookup uses the TESObjectREFR handle, not Actor::GetHandle from the family header.
    const ObjectRefHandle handle = a_actor.TESObjectREFR::GetHandle();
    BSScrapArray<ObjectRefHandle> characters;
    Actor* attacker = nullptr;
    if (BGSSynchronizedAnimationManager::singleton->FindSceneCharacters(handle, characters))
    {
        for (std::uint32_t index = 0; index < characters.size() && !attacker; ++index)
        {
            if (characters[index] != handle)
            {
                const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(characters[index]);
                // NOTE: The original dereferences the resolved reference without testing it.
                attacker = ref.unk00.get()->GetFormType() == FormType::ActorCharacter ?
                    static_cast<Actor*>(ref.unk00.get()) : nullptr;
            }
        }
    }
    if (a_actor.IsDeferredKill())
    {
        a_actor.EndDeferredKill(false);
    }
    a_actor.Kill_impl2(attacker, 0.0f, true, false);
    return true;
}
