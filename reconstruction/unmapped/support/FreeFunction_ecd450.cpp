// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecd450 Functionecd450
// CI hash: 0xecd450 ?Functionecd450@@YAPEAVIEntryDB@BSResource@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_ecd450.h"

#include <new>

// Constructs an entry database with eight empty lists.
BSResource::IEntryDB* Functionecd450(void* a_storage)
{
    return new (a_storage) BSResource::IEntryDB;
}
