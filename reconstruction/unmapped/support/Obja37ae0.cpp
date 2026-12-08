// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xa37a90 (unmapped/support/Obja37a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa37ae0 Obja37ae0::Functiona37ae0
// CI hash: 0xa37ae0 ?Functiona37ae0@Obja37ae0@@QEAAXPEAXPEAUArgsa37ae0@@@Z
#include "Obja37ae0.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37ae0::Functiona37ae0(void*, Argsa37ae0* a_args)
{
    Factorya37ae0* factory = GetFactory();
    Managera37ae0* manager = g_managera37ae0;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
