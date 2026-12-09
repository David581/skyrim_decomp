// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xa37a90 (unmapped/support/Obja37a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa37e80 Obja37e80::Functiona37e80
// CI hash: 0xa37e80 ?Functiona37e80@Obja37e80@@QEAAXPEAXPEAUArgsa37e80@@@Z
#include "Obja37e80.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37e80::Functiona37e80(void*, Argsa37e80* a_args)
{
    Factorya37e80* factory = GetFactory();
    Managera37e80* manager = g_managera37e80;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
