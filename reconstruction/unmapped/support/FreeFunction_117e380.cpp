// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x117e380 Function117e380
// Adapted bodies: none
#include "FreeFunction_117e380.h"

// guess: initializes and records the global service pointer if it has not been set yet.
void Function117e380(void* arg, InitService* service)
{
    if (!gInitService)
    {
        service->Initialize(arg);
        gInitService = service;
    }
}
