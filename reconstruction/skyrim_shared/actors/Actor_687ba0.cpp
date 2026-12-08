// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x687ba0 Actor::SetDontMove
// CI hash: 0x687ba0 ?SetDontMove@Actor@@QEAAX_N@Z
#include "Actor_687ba0.h"

void Actor::SetDontMove(bool dontMove)
{
    if (dontMove) {
        Function693200(9);
        Function6a5050(g_dontMoveValue);
    } else if ((actorState1 & 0x1E00000) == 0x1200000) {
        Function693200(0);
    }
}
