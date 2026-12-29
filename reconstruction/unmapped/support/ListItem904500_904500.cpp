// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from the inline destructor in unmapped/support/FreeFunction_904f70.h.
// SPDX-License-Identifier: CC0-1.0
// 0x904500 ListItem904500::~ListItem904500
// CI hash: 0x904500 ??1ListItem904500@@QEAA@XZ
// Adapted bodies: ListItem904500 destructor from DerivedItem_904f70 in unmapped/support/FreeFunction_904f70.h.
#include "ListItem904500_904500.h"

// Clear the item before its managed value and base are destroyed.
ListItem904500::~ListItem904500()
{
    ClearItem940070(this);
}
