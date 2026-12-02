// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the MagicTarget declaration.
// 0x5c63f0 DisguiseEffect::Finish
// CI hash: 0x5c63f0 ?Finish@DisguiseEffect@@QEAAXXZ
// Adapted bodies: none
#include "DisguiseEffect_5c63f0.h"

// Finishes the disguise: when the effect holds a magic target, the player singleton and
// the target's owner actor are passed to a helper. Without a target nothing happens.
void DisguiseEffect::Finish()
{
    if (magicTarget50 == nullptr) {
        return;
    }
    PlayerCharacter* player = g_playerSingleton;
    Actor* owner = magicTarget50->GetOwnerActor();
    return Function75b8a0(player, owner);
}
