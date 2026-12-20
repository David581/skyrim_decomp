// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd79d80 Functiond79d80
// Adapted bodies: none
#include "FreeFunction_d79d80.h"

// Seeks the underlying stream to the computed offset and resets buffered cursor fields.
void Functiond79d80(Functiond79d80State* self)
{
    const std::int32_t result = self->stream->Slot14(self->cur - self->end + self->pos, 0);
    if (result != -1) {
        self->pos = 0;
        self->end = 0;
        self->cur = result;
    }
}
