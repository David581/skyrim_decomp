// Source exposure: mixed (binary-analysis of the pinned image listing, community names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x304fd0 TESObjectREFRSync::Remove
// Adapted bodies: none
#include "TESObjectREFRSync_304fd0.h"

// TESObjectREFRSync::Remove: CRASHLOGGER_PDB(59818@2026.10.24)
void TESObjectREFRSync::Remove()
{
    SceneNode* thirdPerson = GetNodeSlot(false);
    if (thirdPerson) {
        SceneAttachment* attachment = CastAttachment(thirdPerson, g_attachmentType);
        if (attachment) {
            ApplyAttachment(thirdPerson, attachment);
        }
    }
    SceneNode* firstPerson = GetNodeSlot(true);
    if (firstPerson) {
        SceneAttachment* attachment = CastAttachment(firstPerson, g_attachmentType);
        if (attachment) {
            ApplyAttachment(firstPerson, attachment);
        }
    }
}
