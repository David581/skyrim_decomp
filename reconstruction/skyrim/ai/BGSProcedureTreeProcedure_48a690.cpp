// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x48a690 BGSProcedureTreeProcedure::Function48a690
// Adapted bodies: none
#include "BGSProcedureTreeProcedure_48a690.h"

// Passes this procedure's link word and the owner slot to the link object held by the owner.
void BGSProcedureTreeProcedure::Function48a690(void** a_owner)
{
    auto* owner = static_cast<ProcedureOwner*>(*a_owner);
    BGSProcedureTreeLink* link = owner->procedureTreeLink;
    link->Visit(unk10, a_owner);
}
