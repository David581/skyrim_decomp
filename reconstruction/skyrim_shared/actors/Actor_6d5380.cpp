// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x6d5380 Actor::SavePowerCooldowns
#include "Actor_6d5380.h"

// Writes the count and entries of the actor's power cooldown list to the save buffer.
void Actor::SavePowerCooldowns(BGSSaveGameBuffer* a_buf)
{
    CooldownNode* node = powerCooldowns;
    if (node)
    {
        std::uint32_t n = 1;
        for (CooldownNode* cur = node->next; cur; cur = cur->next)
        {
            ++n;
        }
        std::uint32_t count = n;
        a_buf->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);

        // BUG: original saves the head node's form and cooldown on every iteration instead of the iterator node's.
        CooldownNode* head = powerCooldowns;
        for (CooldownNode* it = head; it; it = it->next)
        {
            a_buf->SaveFormID(head->form, 0);
            a_buf->SaveDataEndian(&head->cooldown, sizeof(head->cooldown), sizeof(head->cooldown), 0);
        }
    }
    else
    {
        std::uint32_t count = 0;
        a_buf->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);
    }
}
