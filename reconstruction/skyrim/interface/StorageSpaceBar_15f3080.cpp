// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f3080 StorageSpaceBar::RefreshSegments
// Adapted bodies: none
#include "StorageSpaceBar_15f3080.h"

void StorageSpaceBar::RefreshSegments()
{
    segments[0]->Refresh();
    segments[1]->Refresh();
    segments[2]->Refresh();
    segments[3]->Refresh();
    segments[4]->Refresh();
}
