// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x27eedc TESObjectARMO::dtor
// CI hash: 0x27eedc ??_ETESObjectARMO@@WBKA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectARMO_27eedc.h"

// Constructor only: emits the vtables. The BGSEquipType vtable slot for this class is the
// adjustor at 0x27eedc, which subtracts 0x1A0 from this and jumps to the deleting destructor.
TESObjectARMO::TESObjectARMO() {}
