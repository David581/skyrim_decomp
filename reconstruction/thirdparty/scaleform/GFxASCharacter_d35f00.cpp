// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd35f00 GFxASCharacter::Functiond35f00
// Adapted bodies: none
#include "GFxASCharacter_d35f00.h"

// Walks the chain of parent links from this node when a_flag is set, and reports
// whether a node with a non-null unk70 is found. Without the flag it checks this node only.
bool GFxASCharacter::Functiond35f00(bool a_flag)
{
    GFxASCharacter* node = this;
    while (a_flag) {
        if (node->unk70 != nullptr) {
            return true;
        }
        GFxASCharacter* parent = node->unk30;
        if (!parent) {
            break;
        }
        node = parent;
    }
    return node->unk70 != nullptr;
}
