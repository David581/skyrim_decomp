// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts. Stamped as a twin of matched 0x317d20 (gamebryo/nimain/NiFormArray_317d20): source copied, names replaced by placeholders.
// 0xee9100 Owneree9100::dtor_deleting
// CI hash: 0xee9100 ??_GOwneree9100@@UEAAPEAXI@Z
#include "Owneree9100.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Owneree9100::Owneree9100() {}

// Releases the backing array storage before freeing the object when requested.
Owneree9100::~Owneree9100()
{
    NiFreeStorage(data);
}
