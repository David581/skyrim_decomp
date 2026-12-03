// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts. Stamped as a twin of matched 0x317d20 (gamebryo/nimain/NiFormArray_317d20): source copied, names replaced by placeholders.
// 0xee8e70 Owneree8e70::dtor_deleting
// CI hash: 0xee8e70 ??_GOwneree8e70@@UEAAPEAXI@Z
#include "Owneree8e70.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Owneree8e70::Owneree8e70() {}

// Releases the backing array storage before freeing the object when requested.
Owneree8e70::~Owneree8e70()
{
    NiFreeStorage(data);
}
