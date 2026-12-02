// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd31610 GFxASCharacter::Functiond31610
// CI hash: 0xd31610 ?Functiond31610@GFxASCharacter@@QEAAXPEBV1@@Z
// Adapted bodies: none
#include "GFxASCharacter_d31610.h"

// Copies the optional resource at 0xD8 and the subobject at 0xE0 from a_src.
void GFxASCharacter::Functiond31610(const GFxASCharacter* a_src) {
    if (a_src->resourceD8 != nullptr) {
        SetResourceD8(a_src->resourceD8);
    }
    subObjectE0.CopyFrom(&a_src->subObjectE0);
}
