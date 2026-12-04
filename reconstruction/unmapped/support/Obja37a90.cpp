// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa37a90 Obja37a90::Functiona37a90
// CI hash: 0xa37a90 ?Functiona37a90@Obja37a90@@QEAAXPEAXPEAUArgsa37a90@@@Z
// Adapted bodies: none.
#include "Obja37a90.h"

// Has the factory make an object of the arguments' kind and hands it to the manager.
void Obja37a90::Functiona37a90(void*, Argsa37a90* a_args)
{
    Factorya37a90* factory = GetFactory();
    Managera37a90* manager = g_managera37a90;
    manager->Handle(factory->Make(a_args->kind, a_args));
}
