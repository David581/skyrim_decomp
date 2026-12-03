// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x121b0d0 (skyrim/ai/movement/MovementMessageSetStaticPath_121b0d0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x1225060 Owner1225060::Function1225060
// CI hash: 0x1225060 ?Function1225060@Owner1225060@@QEAAXPEAVMovementVirtualTarget@@@Z
#include "Owner1225060.h"

// Owner kept as the file's class: the pinned listing gives no evidence for another owner.
// Passes the flag byte at offset 10 to slot 10 of the target and tail-jumps to it.
void Owner1225060::Function1225060(MovementVirtualTarget* a_target)
{
    return a_target->Slot10(flag24);
}
