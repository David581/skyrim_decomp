// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xa37a90 (unmapped/support/Obja37a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa37ed0 Obja37ed0::Functiona37ed0
// CI hash: 0xa37ed0 ?Functiona37ed0@Obja37ed0@@QEAAXPEAXPEAUArgsa37ed0@@@Z
#include "Obja37ed0.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37ed0::Functiona37ed0(void*, Argsa37ed0* a_args)
{
    Factorya37ed0* factory = GetFactory();
    Managera37ed0* manager = g_managera37ed0;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
