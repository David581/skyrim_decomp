// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1406210 Open
// Adapted bodies: none
#include "FreeFunction_1406210.h"

// Writes the element separator when the array is open, then counts the element.
void Open(QueryArray1406210* array)
{
    if (array->isOpen) {
        if (array->hasElement) {
            array->Append(gDelimNext1406210, 1);
        } else {
            array->Append(gDelimFirst1406210, 2);
        }
    }
    ++array->count;
    array->hasElement = true;
}
