// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// The release helper resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ExtraDataList::GetMountInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; owner taken from the PDB name of this address
// Function17e840, SharedObject173aa0, ExtraSharedRef173aa0, refCount, object, a_slot, SharedPtr173aa0: GUESS(low); provisional names and shapes
// SharedObject173aa0::Release, SharedPtr173aa0::ptr: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>
#include <intrin.h>

class SharedObject173aa0
{
public:
    virtual ~SharedObject173aa0();  // 00

    void Release()
    {
        // drop one interlocked reference; the last one deletes the object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // 08
    long          refCount;
    // 0C
    std::uint32_t unk0C;
};

struct SharedPtr173aa0
{
    // 00
    SharedObject173aa0* ptr;

    SharedPtr173aa0& operator=(SharedObject173aa0* a_new)
    {
        SharedObject173aa0* old = ptr;
        if (a_new != old) {
            if (a_new) {
                // interlocked retain: the counter is shared between threads
                _InterlockedIncrement(&a_new->refCount);
            }
            ptr = a_new;
            if (old) {
                old->Release();
            }
        }
        return *this;
    }
};

struct ExtraSharedRef173aa0
{
    // 00
    void*               unk00[2];
    // 10
    SharedObject173aa0* object;
};

class ExtraDataList
{
public:
    ExtraSharedRef173aa0* Function17e840(std::uint32_t a_type);
    void                  GetMountInteraction(SharedPtr173aa0* a_slot);
};
