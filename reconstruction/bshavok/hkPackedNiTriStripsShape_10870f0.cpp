// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10870f0 hkPackedNiTriStripsShape::dtor
// CI hash: 0x10870f0 ??_EhkPackedNiTriStripsShape@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "hkPackedNiTriStripsShape_10870f0.h"

hkPackedNiTriStripsShape::hkPackedNiTriStripsShape() {}

// Destructor of the combined object; the entry for the secondary base at offset 0x20 steps back to this one.
// Owner is the file's class: the thunk jumps to hkPackedNiTriStripsShape::dtor, so no other owner is indicated.
hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape() {}
