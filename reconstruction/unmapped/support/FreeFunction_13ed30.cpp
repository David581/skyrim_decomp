// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ed30 Function13ed30
// CI hash: 0x13ed30 ?Function13ed30@@YAPEAURecord13ed30@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_13ed30.h"

// Copy both tagged endpoints, the item array and the remaining record fields.
Record13ed30* Function13ed30(Record13ed30* out, const Record13ed30* source)
{
    out->kind = source->kind;
    out->start = source->start;
    out->end = source->end;
    out->index = source->index;
    CopyItems13ed30(&out->items, &source->items);
    out->flags = source->flags;
    out->owner = source->owner;
    out->id = source->id;
    return out;
}
