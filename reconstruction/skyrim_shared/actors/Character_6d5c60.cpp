// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6d5c60 Character::Function6d5c60
// CI hash: 0x6d5c60 ?Function6d5c60@Character@@QEAA_NPEAUKeyPair@@@Z
// Adapted bodies: none
#include "Character_6d5c60.h"

bool Character::Function6d5c60(KeyPair* a_keys)
{
    void* second = a_keys->next ? a_keys->next->first : nullptr;
    bool result = true;
    Container* container = Lookup1e1fd0(a_keys->first, second);
    if (container && container->vptr->GetState(container) == 0 && Function150480(container, 0x40000)) {
        for (std::uint32_t i = 0; i < container->count && result; ++i) {
            Item** items = container->items;
            Item* item = items[i];
            if (item) {
                ItemVisitor visitor(item);
                target.Function5d2ed0(&visitor);
                result = visitor.keepGoing;
            }
        }
    }
    return result;
}
