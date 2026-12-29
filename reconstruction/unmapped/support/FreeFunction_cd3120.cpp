// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd3120 Functioncd3120
// CI hash: 0xcd3120 ?Functioncd3120@@YAXPEAUSoundMessage_cd3120@@@Z
// Adapted bodies: none
#include "FreeFunction_cd3120.h"

// Queues the message. Messages of the same type for the same sound that already wait lose their type, except
// those of type 0x12 with the number 0x1A at 0x24, which get the type 0x1A.
void Functioncd3120(SoundMessage_cd3120* a_message)
{
    SoundMessage_cd3120* message = g_soundMessages_cd3120.head;
    bool                 atEnd = false;
    while (!atEnd) {
        if (message) {
            if (message->soundID == a_message->soundID && message->type == a_message->type) {
                if (message->type == SoundMessage_cd3120::kType12 && message->unk24 == 0x1A) {
                    message->type = SoundMessage_cd3120::kType1A;
                } else {
                    message->type = SoundMessage_cd3120::kNone;
                }
            }
            message = message->next;
        } else {
            atEnd = true;
        }
    }
    g_soundMessages_cd3120.AddTail(a_message);
}
