// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x23e450 Function23e450
// Adapted bodies: none
#include "FreeFunction_23e450.h"

// Saves unk10 to unk14, resets unk10 to -1.0f, and resets child unk200 if type matches 0x3E.
void Function23e450(Owner23e450* self)
{
    self->unk14 = self->unk10;
    Child23e450* child = self->unk08;
    self->unk10 = -1.0f;
    if (child != nullptr) {
        Child23e450* typed = (child->type1A == 0x3E) ? child : nullptr;
        if (typed != nullptr) {
            typed->unk200 = -1.0f;
        }
    }
}
