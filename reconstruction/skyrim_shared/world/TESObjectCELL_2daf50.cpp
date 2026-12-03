// Source exposure: mixed (pinned image listing; the sibling unit header TESObjectCELL.h for the lock declarations).
// Code origin: original, from the pinned image listing; lock names as declared in the sibling unit header.
// 0x2daf50 TESObjectCELL::Function2daf50
// CI hash: 0x2daf50 ?Function2daf50@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectCELL_2daf50.h"

// Runs the visitor over every reference in the cell's reference set while holding the reference-list
// lock. What the visitor does per reference is described at ReferenceVisit; the walker's result is unused.
void TESObjectCELL::Function2daf50()
{
    EnterReferenceListLock();
    referenceTable.ForEach(ReferenceVisit());
    ExitReferenceListLock();
}
