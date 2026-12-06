// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6adf80 Character::NotifyMovementInterface6adf80
// Adapted bodies: none. The header's smart pointer copy and release and the controller's use count resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 (BSIntrusiveRefCounted::IncRef), include/RE/B/BSIntrusiveRefCounted.h:19 (BSIntrusiveRefCounted::DecRef), include/RE/B/BSTSmartPointer.h:42 (BSTSmartPointer::BSTSmartPointer), include/RE/B/BSTSmartPointer.h:107 (BSTSmartPointer::~BSTSmartPointer) (MIT); found by the author's similarity scan after drafting; those bodies were not opened while drafting and nothing was adapted from them.
#include "Character_6adf80.h"

void Character::NotifyMovementInterface6adf80()
{
    BSTSmartPointer<MovementControllerNPC> controller = movementController;
    if (controller) {
        IMovementQuery6adf80* query = controller->Lookup(&interfaceId3350a38);
        if (query) {
            query->Notify();
        }
    }
}
