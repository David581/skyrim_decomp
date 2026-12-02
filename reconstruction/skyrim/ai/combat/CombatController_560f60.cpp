// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x560f60 CombatController::ActivatedReference
// CI hash: 0x560f60 ?ActivatedReference@CombatController@@QEAAXPEAX00_N@Z
// Adapted bodies: none
#include "CombatController_560f60.h"

// Forwards the call to the pointer stored at offset 08, passing the arguments through unchanged.
void CombatController::ActivatedReference(void* a_p1, void* a_p2, void* a_p3, bool a_flag)
{
    return ForwardActivated(unk08, a_p1, a_p2, a_p3, a_flag);
}
