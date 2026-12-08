// Near miss: 42.48% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x69f7b0 PlayerCharacter::Function69f7b0
// Adapted bodies: none
#include "include/69f7b0/PlayerCharacter_69f7b0.h"

void PlayerCharacter::Function69f7b0()
{
    if (!currentProcess) {
        return;
    }
    bhkCharacterController* controller = currentProcess->GetCharacterController();
    if (!controller || !controller->Slot0F()) {
        return;
    }
    ContactVisitor69f7b0 visitor;
    visitor.player = this;
    std::int32_t result = ContactVisitor69f7b0::kContinue69f7b0;
    ContactTable69f7b0& table = controller->unk2D0;
    for (ContactIterator69f7b0 it = table.begin(), last = table.end(); it != last && result == ContactVisitor69f7b0::kContinue69f7b0; ++it) {
        result = visitor.Visit(it.current->key, it.current->value);
    }
}
