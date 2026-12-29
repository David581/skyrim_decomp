// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the sources of NiPointer_4cb130.h, named there; the pinned image listing).
// Code origin: written from the pinned image listing; names and message layout from CrashLogger PDB and the merged bsaudio/BSAudioManager_ccb540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd0040 BSAudioManager::Functioncd0040
// CI hash: 0xcd0040 ?Functioncd0040@BSAudioManager@@QEAAPEAUBSSoundMessage@@W4SOUND_MSG@@IHPEAXAEBV?$NiPointer@VNiAVObject@@@@AEBUNiPoint3@@@Z
// Adapted bodies: none
#include "BSAudioManager_cd0040.h"

#include <new>

// Takes a free message slot and fills it from the given message fields.
BSSoundMessage* BSAudioManager::Functioncd0040(SOUND_MSG a_type, std::uint32_t a_target, std::int32_t a_number,
    void* a_payload, const NiPointer<NiAVObject>& a_object, const NiPoint3& a_vector)
{
    BSSoundMessage* const entry = NewMessage(nullptr);
    entry->message = a_type;
    entry->id = a_target;
    entry->iData = a_number;
    entry->pData = a_payload;
    // The pool hands out raw storage, so the counted pointer is constructed in place.
    new (&entry->spData) NiPointer<NiAVObject>(a_object);
    entry->next = nullptr;
    entry->prev = nullptr;
    entry->curveValue.x = a_vector.x;
    entry->curveValue.y = a_vector.y;
    entry->curveValue.z = a_vector.z;
    return entry;
}
