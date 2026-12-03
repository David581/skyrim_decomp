// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator: EXE_RTTI
// BlockAlloc, BlockFree, BufAlloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none. The origin check reports hkMemoryAllocator::BufAlloc as identical to the inline body in powerof3/CommonLibSSE@654e55f include/RE/H/hkMemoryAllocator.h (GPL-3.0), a file not read for this unit; ours is the one-line forward written from the pinned image listing, with names from CommonLibSSE-NG's declarations.
#pragma once

#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes) = 0;              // 01
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes) = 0;  // 02
    virtual void* BufAlloc(std::int32_t& a_reqNumBytesInOut);           // 03, compared: 0xaaa720
};
