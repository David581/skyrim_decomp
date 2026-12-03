// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1e1e30 TESEnchantableForm::ctor
// CI hash: 0x1e1e30 ??0TESEnchantableForm@@QEAA@XZ
// Adapted bodies: none
#include "TESEnchantableForm_1e1e30.h"

#include <cstring>

// Constructor: sets the 4-byte field at offset 0x10 to 3, clears the 8-byte field at offset 0x08,
// and returns the new object.
TESEnchantableForm::TESEnchantableForm()
{
    unk10 = 3;
    std::memset(&unk08, 0, sizeof(unk08));
}
