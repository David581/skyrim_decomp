// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: GPL-3.0-or-later (through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-14.00.50727-o2-gs.json
// Adapted bodies: none
// 0x1050 CXAPOParametersBase::EndProcess
// 0x1080 CXAPOParametersBase::BeginProcess
// 0x2350 CXAPOParametersBase::CXAPOParametersBase
#include "CXAPOParametersBase_2350.h"

// The compiler's own functions for a full memory barrier and for an atomic exchange of pointers.
extern "C" void __faststorefence();  // intrinsic: a full memory barrier
// volatile: the compiler fixes the type of this parameter
extern "C" void* _InterlockedExchangePointer(void* volatile* a_target, void* a_value);  // intrinsic: exchanges two pointers atomically

// Starts with the first block as the current one and none pending.
CXAPOParametersBase::CXAPOParametersBase(const XAPO_REGISTRATION_PROPERTIES* a_registrationProperties,
    unsigned char* a_parameterBlocks, unsigned int a_blockSize, int a_isProducer) :
    CXAPOBase(a_registrationProperties),
    parameterBlocks(a_parameterBlocks),
    currentBlock(a_parameterBlocks),
    pendingBlock(NULL),
    currentIndex(0),
    blockSize(a_blockSize),
    hasNewBlock(0),
    isProducer(a_isProducer)
{
}

// Makes the address of the pending block public, after its content.
inline void CXAPOParametersBase::PublishPending()
{
    __faststorefence();  // memory barrier: the content of the block must be visible before its address
    currentBlock = pendingBlock;
    hasNewBlock = 1;
    pendingBlock = NULL;
}

// Publishes the block that the effect has written during processing.
void CXAPOParametersBase::EndProcess()
{
    if (isProducer) {
        PublishPending();
    }
}

// Returns the block to use during processing. A producer gets the one that was current; for any other effect a pending
// block becomes the current one, and the third block is returned.
unsigned char* CXAPOParametersBase::BeginProcess()
{
    if (isProducer) {
        // atomic exchange; guess: all ones tells other threads that the block is being replaced
        pendingBlock = static_cast<unsigned char*>(_InterlockedExchangePointer(
            reinterpret_cast<void**>(&currentBlock), reinterpret_cast<void*>(-1)));
        return pendingBlock;
    }
    if (pendingBlock != NULL) {
        PublishPending();
    }
    return parameterBlocks + blockSize * 2;
}
