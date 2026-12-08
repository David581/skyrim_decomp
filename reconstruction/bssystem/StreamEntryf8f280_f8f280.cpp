// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8f280 StreamEntryf8f280::dtor_vector
// CI hash: 0xf8f280 ??_EStreamEntryf8f280@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf8f280_f8f280.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf8f280::~StreamEntryListf8f280()
{
    delete[] entries;
}
