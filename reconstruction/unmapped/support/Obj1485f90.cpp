// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1485f90 Obj1485f90::Function1485f90
// CI hash: 0x1485f90 ?Function1485f90@Obj1485f90@@QEBA?AV?$Holder1485f90@VBase1485f90@@@@XZ
#include "Obj1485f90.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1485f90<Base1485f90> Obj1485f90::Function1485f90() const
{
    return Make1485f90(source);
}
