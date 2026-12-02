// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x9ff8e0 Actor::HasMagicEffect
// CI hash: 0x9ff8e0 ?HasMagicEffect@Actor@@SA_NPEAVBSScriptVirtualMachine@@IPEAV1@PEAVEffectSetting@@@Z
// Adapted bodies: none
#include "Actor_9ff8e0.h"

// Returns whether the actor's magic target has the effect. With no effect given, it traces a
// warning (a message string defined elsewhere in the image) through the VM and returns false.
bool Actor::HasMagicEffect(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, EffectSetting* a_effect)
{
    bool result = false;
    if (a_effect) {
        result = a_target->magicTarget.HasMagicEffect(a_effect);
    } else {
        a_vm->TraceStack(kNoEffectMessage, a_stackID, 2);
    }
    return result;
}
