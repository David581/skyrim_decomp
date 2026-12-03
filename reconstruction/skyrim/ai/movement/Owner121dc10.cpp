// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and a Fallout 4 layout hint. Stamped as a twin of matched 0x1227610 (skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_1227610): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x121dc10 Owner121dc10::Function121dc10
// CI hash: 0x121dc10 ?Function121dc10@Owner121dc10@@QEAAXXZ
#include "Owner121dc10.h"

// Calls the second virtual method of the object at offset 0x10 and stores its 32-bit result at offset 0x20.
// The PDB-derived prototype lists a bool and extra parameters; the listing takes only the object and returns nothing.
void Owner121dc10::Function121dc10()
{
    MyID = unk10->unk08();
}
