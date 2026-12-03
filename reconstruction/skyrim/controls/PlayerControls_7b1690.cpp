// Source exposure: mixed (pinned image listing; name hints from a local decompiler pass).
// Code origin: original, from the pinned image listing.
// 0x7b1690 InputEvent::Function7b1690
// CI hash: 0x7b1690 ?Function7b1690@InputEvent@@QEAAXXZ
// Adapted bodies: none
#include "PlayerControls_7b1690.h"

// Owner: the file name says PlayerControls, but this stores the InputEvent vtable pointer at offset 0 and
// works on InputEvent's subobject at offset 0x18, so the function is declared on InputEvent.
// Calls Functioneb1100 on the subobject at offset 0x18, then stores the InputEvent vtable pointer.
void InputEvent::Function7b1690()
{
    Functioneb1100(&unk18);
    vftable = InputEventVftable;
}
