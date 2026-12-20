// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function117e380: GUESS(low)
#pragma once

#include <cstdint>
struct InitService
{
    virtual void Slot0() = 0;           // 0x00
    virtual void Initialize(void* arg) = 0;  // 0x08
};

extern InitService* gInitService;  // rva: 0x33406c0

void Function117e380(void* arg, InitService* service);  // compared: 0x117e380
