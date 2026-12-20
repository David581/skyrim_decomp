// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x161a890 UI_ScrollingList::StepBack
// Adapted bodies: none
#include "UI_ScrollingList_161a890.h"

// Decrements length (or start if length would underflow), marks dirty, and notifies slot 23.
void UI_ScrollingList::StepBack()
{
    std::int32_t newLength = length - 1;
    std::int32_t newStart = start;
    if (newLength < 0)
    {
        newLength = 0;
        newStart = start - 1;
        start = newStart;
    }
    length = newLength;
    dirty = 1;
    Slot23(newLength + newStart, newStart);
}
