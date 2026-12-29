// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point13ed30, tag, x, y, z, operator, other, newZ, newY, newX, newTag, this, ItemArray13ed30, first, last, end, Record13ed30, kind, start, index, items, flags, owner, id, CopyItems13ed30, Function13ed30, out, source: GUESS(low)
#pragma once

struct Point13ed30 {
    float tag, x, y, z;

    Point13ed30& operator=(const Point13ed30& other)
    {
        const float newZ = other.z;
        const float newY = other.y;
        const float newX = other.x;
        const float newTag = other.tag;
        tag = newTag;
        x = newX;
        y = newY;
        z = newZ;
        return *this;
    }
};

// A growable array of pointer-sized items: its first item, the end of the items and the end of the storage.
struct ItemArray13ed30 {
    void** first;
    void** last;
    void** end;
};

struct Record13ed30 {
    unsigned kind;
    Point13ed30 start, end;
    unsigned index;
    ItemArray13ed30 items;
    unsigned char flags;
    void* owner;
    unsigned id;
};
static_assert(sizeof(Record13ed30) == 0x58, "Record13ed30 size");

// Callee at 0x13edd0, declared only: gives out its own copy of the items in source.
void CopyItems13ed30(ItemArray13ed30* out, const ItemArray13ed30* source);

Record13ed30* Function13ed30(Record13ed30* out, const Record13ed30* source);  // compared: 0x13ed30
