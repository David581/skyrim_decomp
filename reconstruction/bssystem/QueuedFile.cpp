// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc7c10 QueuedFile::Requeue
// CI hash: 0xfc7c10 ?Requeue@QueuedFile@@UEAAXI@Z
// Adapted bodies: none
#include "QueuedFile.h"

void QueuedFile::Requeue(std::uint32_t a_newPriority)
{
    if (children) {
        std::uint32_t count = children->size;
        for (std::uint32_t i = 0; i < count; ++i) {
            QueuedFile* child = children->Data()[i];
            if (child) {
                child->Requeue(a_newPriority);
            }
        }
    }
    // The callee is declared by its own unit with a slot type; this task object is what it receives.
    g_ioManager->Functionfc6bc0(reinterpret_cast<IOManagerSlot*>(this), static_cast<std::int32_t>(a_newPriority));
}
