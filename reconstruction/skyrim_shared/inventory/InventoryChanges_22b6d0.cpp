// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x22b6d0 InventoryChanges::Function22b6d0
// Adapted bodies: none
#include "InventoryChanges_22b6d0.h"

// Visits the worn items with a keyword-scan visitor seeded from a_arg2 and returns
// the flag the visitor sets when it finds a match.
bool InventoryChanges::Function22b6d0(std::uintptr_t a_arg2)
{
    KeywordScanVisitor visitor;
    visitor.unk08 = a_arg2;
    visitor.unk10 = false;
    VisitWornItems(&visitor);
    return visitor.unk10;
}
