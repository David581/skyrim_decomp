// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf7cc20 NiFloatsExtraDataController::Functionf7cc20
// CI hash: 0xf7cc20 ?Functionf7cc20@NiFloatsExtraDataController@@SAXPEAXPEAVNiVirtualTarget@@@Z
// Adapted bodies: none
#include "NiFloatsExtraDataController_f7cc20.h"

// Forwards to the receiver's slot 2C virtual function, the first argument is unused.
// The owner is not established by the listing; the file's class is kept as a guess.
void NiFloatsExtraDataController::Functionf7cc20(void* a_unused, NiVirtualTarget* a_object)
{
    return a_object->VSlot2C();
}
