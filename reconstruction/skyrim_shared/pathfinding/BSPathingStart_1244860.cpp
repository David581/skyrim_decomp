// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1244860 BSPathingStart::Read
// CI hash: 0x1244860 ?Read@BSPathingStart@@QEAAXPEAVPathingVisitor@@@Z
// Adapted bodies: none
#include "BSPathingStart_1244860.h"

// Calls Prepare with the visitor, then passes the address of unk30 to the visitor's second virtual slot.
void BSPathingStart::Read(PathingVisitor* a_visitor)
{
    Prepare(a_visitor);
    a_visitor->Visit(&unk30);
}
