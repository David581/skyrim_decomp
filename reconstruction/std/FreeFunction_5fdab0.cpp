// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5fdab0 _Ref_count_obj_BNETRequester__ImageRequestResponse___dtor
// Adapted bodies: none
#include "FreeFunction_5fdab0.h"

// Destroys the payload held in place by the shared control block.
void _Ref_count_obj_BNETRequester__ImageRequestResponse___dtor(RefCount5fdab0* self)
{
    self->payload.~Payload5fdab0();
}
