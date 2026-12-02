// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: CC0-1.0
// NiCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraRegistry, CameraEntryList, CameraEntry, g_cameraRegistry, Prepare, Submit, SubmitCameraEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCamera;

struct CameraEntry
{
    void* target;
    NiCamera* camera;
};

struct CameraEntryList
{
    void Submit(CameraEntry* const& entry);
};

struct CameraRegistry
{
    void Prepare(bool flag);

    unsigned char unrecovered00[0x110];
    CameraEntryList entries;  // 0x110
};
static_assert(offsetof(CameraRegistry, entries) == 0x110, "entries offset");

extern CameraRegistry* g_cameraRegistry;

class NiCamera
{
public:
    void SubmitCameraEntry(void* target);  // compared: 0x511590
};
