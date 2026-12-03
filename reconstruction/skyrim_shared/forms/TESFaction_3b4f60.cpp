// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3b4f60 TESFaction::Function3b4f60
// CI hash: 0x3b4f60 ?Function3b4f60@TESFaction@@QEAAXXZ
// Adapted bodies: none
#include "TESFaction_3b4f60.h"

// Calls a member function on the subobject at offset 0x30, then calls virtual slot 0A with the argument 4 and returns.
void TESFaction::Function3b4f60()
{
    unk30.Function1f0130();
    return VirtualSlot0A(4);
}
