// Near miss: 88.81% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d7720 Character::QueryMovementInterface7d7720
// Adapted bodies: none known. The smart pointer's copy constructor and destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:42 (BSTSmartPointer::BSTSmartPointer), include/RE/B/BSTSmartPointer.h:107 (BSTSmartPointer::~BSTSmartPointer) (MIT); those bodies were not opened.
#include "include/7d7720/Character_7d7720.h"

MovementInterface7d7720* Character::QueryMovementInterface7d7720()
{
    MovementInterface7d7720* found = nullptr;
    BSTSmartPointer<MovementControllerNPC> controller = GetMovementControllerRef6a51b0();
    if (controller.get()) {
        found = controller.get()->QueryInterface7d7720(&g_movementInterfaceId324f0b0);
    }
    return found;
}
