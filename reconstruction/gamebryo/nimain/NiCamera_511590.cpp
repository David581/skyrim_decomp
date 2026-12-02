// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// NiCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraRegistry, CameraEntryList, CameraEntry, g_cameraRegistry, Prepare, Submit, SubmitCameraEntry: GUESS(low)
// 0x511590 NiCamera::SubmitCameraEntry
#include "NiCamera_511590.h"

// Prepares the global camera registry and submits an entry pairing the target with this camera.
void NiCamera::SubmitCameraEntry(void* target)
{
    CameraEntry entry;
    entry.target = target;
    entry.camera = this;
    g_cameraRegistry->Prepare(true);
    CameraEntry* entryPtr = &entry;
    g_cameraRegistry->entries.Submit(entryPtr);
}
