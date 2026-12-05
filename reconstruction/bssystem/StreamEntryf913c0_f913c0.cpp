// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf913c0 StreamEntryf913c0::dtor_vector
// CI hash: 0xf913c0 ??_EStreamEntryf913c0@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf913c0_f913c0.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf913c0::~StreamEntryListf913c0()
{
    delete[] entries;
}
