// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa00cd0 Actor::HasFamilyRelationship
// CI hash: 0xa00cd0 ?HasFamilyRelationship@Actor@@SA_NPEAXIPEAV1@1@Z
// Adapted bodies: none

#include "Actor_a00cd0.h"

// Checks whether a_self has a family relationship with a_other, or any family relationship if a_other is null.
bool Actor::HasFamilyRelationship(void*, std::uint32_t, Actor* a_self, Actor* a_other) {
    TESNPC* npc = a_self->baseObject;
    if (a_other) {
        BGSRelationship* rel = npc->GetRelationship(a_other->baseObject);
        return rel && rel->IsFamily();
    }
    return npc->HasFamilyRelationship();
}
