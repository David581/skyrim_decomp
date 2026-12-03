// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x121ae10 (skyrim/ai/movement/MovementMessageFreezeDirection_121ae10): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0x7ab140 Owner7ab140::Function7ab140
// CI hash: 0x7ab140 ?Function7ab140@Owner7ab140@@QEAAXPEAVMovementMessage@@@Z
#include "Owner7ab140.h"

// Forwards the 32-bit value stored at offset 0x10 to the message's virtual at slot 04.
// Owner kept as the file's class: the listing shows no other owner and no vtable store.
void Owner7ab140::Function7ab140(MovementMessage* a_msg)
{
    return a_msg->OnFreezeDirection(unk20);
}
