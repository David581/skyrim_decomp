// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92100 StreamEntryf92100::dtor_vector
// CI hash: 0xf92100 ??_EStreamEntryf92100@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf92100_f92100.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf92100::~StreamEntryListf92100()
{
    delete[] entries;
}
