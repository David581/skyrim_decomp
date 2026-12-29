// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: SearchResultsPage::RefreshResults follows the merged unit unmapped/support/SearchResultsPage_1614ee0 (0x1614ee0); the compared body is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x161d150 FilterSideBar::ApplySelectedLine
// CI hash: 0x161d150 ?ApplySelectedLine@FilterSideBar@@QEAAXXZ
// Adapted bodies: SearchResultsPage::RefreshResults, from the merged unit unmapped/support/SearchResultsPage_1614ee0 (CC0-1.0)
#include "FilterSideBar_161d150.h"

// Asks the results page for the selected line, returns to that page and plays the accept sound.
void FilterSideBar::ApplySelectedLine()
{
    const Line* const line = lines[selected];
    manager->results->RefreshResults(line->mode, line->index);
    // NOTE: original takes the last page off the history without testing that there is one.
    manager->history.pop_back();
    manager->page = manager->results;
    SendHostEvent(kHostEvent_PlaySound, kAcceptSound);
}
