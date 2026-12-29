// Source exposure: binary-analysis (the pinned image listing; the included merged header also uses its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xca0ac0 Contact_ca0ac0::Flip
// CI hash: 0xca0ac0 ?Flip@Contact_ca0ac0@@QEAAXXZ
// Adapted bodies: none
#include "Contact_ca0ac0.h"

// Turns the contact around: the normal changes its direction and the two bodies change places.
void Contact_ca0ac0::Flip()
{
    contact.normal.setNeg3(contact.normal);
    features.flip();
}
