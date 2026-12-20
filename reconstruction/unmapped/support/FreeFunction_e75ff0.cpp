// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe75ff0 Functione75ff0
// Adapted bodies: none
#include "FreeFunction_e75ff0.h"

// Calls the helper when unk10 is below unk00->unk08 and unk38 is non-null.
void Functione75ff0(Functione75ff0State* self)
{
    if (self->unk10 < self->unk00->unk08 && self->unk38 != nullptr) {
        Functione75ff0Helper(self);
    }
}
