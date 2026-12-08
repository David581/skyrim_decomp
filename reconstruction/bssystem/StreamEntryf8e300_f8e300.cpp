// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8e300 StreamEntryf8e300::dtor_vector
// CI hash: 0xf8e300 ??_EStreamEntryf8e300@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf8e300_f8e300.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf8e300::~StreamEntryListf8e300()
{
    delete[] entries;
}
