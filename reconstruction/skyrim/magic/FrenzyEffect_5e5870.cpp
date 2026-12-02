// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5e5870 FrenzyEffect::Start
// CI hash: 0x5e5870 ?Start@FrenzyEffect@@QEAAXXZ
// Adapted bodies: none
#include "FrenzyEffect_5e5870.h"

// Notifies the owner actor of the target, when it is set up, through its virtual slot 229,
// then passes the same object on to DemoralizeEffect::Start as the last step.
// Owner kept as FrenzyEffect (file name and PDB name agree); no base-class relation is
// established, so the object is passed to the callee through a cast.
void FrenzyEffect::Start()
{
    if (target != nullptr) {
        Actor* owner = target->GetOwnerActor();
        if (owner != nullptr && owner->unk160 != nullptr) {
            owner->Function229();
        }
    }
    return reinterpret_cast<DemoralizeEffect*>(this)->Start();
}
