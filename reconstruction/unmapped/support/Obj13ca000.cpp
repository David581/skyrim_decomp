// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ca000 Obj13ca000::Function13ca000
// CI hash: 0x13ca000 ?Function13ca000@Obj13ca000@@QEBA?AV?$Holder13ca000@VBase13ca000@@@@XZ
#include "Obj13ca000.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13ca000<Base13ca000> Obj13ca000::Function13ca000() const
{
    return Make13ca000(source);
}
