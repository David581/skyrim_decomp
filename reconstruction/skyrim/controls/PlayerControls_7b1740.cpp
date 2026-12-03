// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7b1740 InputEvent::Function7b1740
// CI hash: 0x7b1740 ?Function7b1740@InputEvent@@QEAAXXZ
// Adapted bodies: none
#include "PlayerControls_7b1740.h"

// Owner: the file name says PlayerControls, but this stores the InputEvent vtable and works on
// InputEvent's subobject, so the function is declared on InputEvent.
// Calls Functioneb1100 on the subobject at offset 0x18, then stores the InputEvent vtable pointer.
void InputEvent::Function7b1740()
{
    Functioneb1100(&unk18);
    vftable = InputEventVftable;
}
