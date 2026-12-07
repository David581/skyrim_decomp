// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_sky31e0d80, body: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class Sky
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    Sky();
    virtual ~Sky();

    // The one sky, created on first use.
    static Sky* GetSingleton();

    std::uint8_t body[0x2C0];
};
static_assert(0x2C8 == sizeof(Sky), "the sky object is 0x2C8 bytes");

// The sky singleton's storage (a pointer global of the image).
extern Sky* g_sky31e0d80;
