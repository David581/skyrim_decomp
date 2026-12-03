// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3b4f20 TESFaction::Function3b4f20
// CI hash: 0x3b4f20 ?Function3b4f20@TESFaction@@QEAAXXZ
// Adapted bodies: none
#include "TESFaction_3b4f20.h"

// Calls Function1efe90 on the subobject at offset 0x30, then calls virtual slot 0A with 4.
// The owner stays TESFaction: no evidence here names another class for this function.
void TESFaction::Function3b4f20()
{
    unk30.Function1efe90();
    return VirtualSlot0A(4);
}
