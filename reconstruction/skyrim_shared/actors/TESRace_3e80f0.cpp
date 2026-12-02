// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x3e80f0 TESRace::Function3e80f0
// CI hash: 0x3e80f0 ?Function3e80f0@TESRace@@QEAAPEAXXZ
// Adapted bodies: none
#include "TESRace_3e80f0.h"

// Returns the pointer at +0x60 of the subobject that Function31e710 finds for the
// object stored at unk2F0; returns null when unk2F0 or that subobject is absent.
void* TESRace::Function3e80f0()
{
    if (unk2F0) {
        RaceSubobject* subobject = Function31e710(unk2F0);
        if (subobject) {
            return subobject->unk60;
        }
    }
    return nullptr;
}
