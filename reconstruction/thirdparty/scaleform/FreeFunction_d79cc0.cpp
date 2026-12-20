// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd79cc0 SetStreamPosition
// Adapted bodies: none
#include "FreeFunction_d79cc0.h"

// Moves to the position, reusing buffered data when possible.
void SetStreamPosition(StreamBuffer* stream, std::int32_t position)
{
    stream->atEnd = false;
    std::int32_t start = stream->basePosition - stream->filled;
    if (position >= start && position < stream->basePosition) {
        stream->cursor = stream->filled - stream->basePosition + position;
        return;
    }
    if (!stream->dirty && stream->cursor + start == position) {
        return;
    }
    if (stream->source->Seek(position, 0) < 0) {
        return;
    }
    stream->dirty = false;
    stream->cursor = 0;
    stream->filled = 0;
    stream->basePosition = position;
}
