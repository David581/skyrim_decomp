// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class, name and member offset also from the CrashLogger PDB.
// 0x2721b0 TESLevItem::Revert
// CI hash: 0x2721b0 ?Revert@TESLevItem@@QEAAXPEAULeveledListState@@@Z
// Adapted bodies: none
#include "TESLevItem_2721b0.h"

// Invokes the leaf at the start of the object, then passes the leveled list member and the state on to the leveled list code.
// Owner is TESLevItem, the file's class: the PDB layout puts the leveled list at 0x30, and the leaf call uses the object address
// as a Leaf1e5850 without declaring a base class.
void TESLevItem::Revert(LeveledListState* a_state)
{
    reinterpret_cast<Leaf1e5850*>(this)->Invoke();
    return TESLeveledList::Function1ea6f0(&leveled, a_state);
}
