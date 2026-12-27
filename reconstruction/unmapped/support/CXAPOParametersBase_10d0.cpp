// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: GPL-3.0-or-later (through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-14.00.50727-o2-gs.json
// Adapted bodies: none
// 0x10d0 CXAPOParametersBase::GetParameters
// 0x1160 CXAPOParametersBase::SetParameters
#include "CXAPOParametersBase_10d0.h"

#include <cstring>

// The compiler's own functions for a pause in a waiting loop and for atomic operations on pointers.
extern "C" void _mm_pause();  // intrinsic: tells the processor that this is a waiting loop
// volatile: the compiler fixes the type of this parameter
extern "C" void* _InterlockedExchangePointer(void* volatile* a_target, void* a_value);  // intrinsic: exchanges two pointers atomically
// volatile: the compiler fixes the type of this parameter
extern "C" void* _InterlockedCompareExchangePointer(void* volatile* a_target, void* a_value, void* a_expected);  // intrinsic: stores a pointer if the old one is as expected, atomically

// Copies the newest parameters. A new block is first taken over by switching between the first two blocks; while the
// current block is marked as being replaced, this waits.
void CXAPOParametersBase::GetParameters(void* a_parameters, unsigned int a_size)
{
    if (hasNewBlock == 1) {
        void* previous;
        do {
            // atomic compare-and-exchange: another thread may be replacing the current block
            previous = _InterlockedCompareExchangePointer(reinterpret_cast<void**>(&currentBlock),
                parameterBlocks + blockSize * (currentIndex ^ 1), parameterBlocks + blockSize * currentIndex);
            if (previous == reinterpret_cast<void*>(-1)) {
                _mm_pause();  // intrinsic: pause while waiting for the other thread
            }
        } while (previous == reinterpret_cast<void*>(-1));
        currentIndex ^= 1;
        hasNewBlock = 0;
    }
    std::memcpy(a_parameters, parameterBlocks + blockSize * (currentIndex ^ 1), a_size);
}

// Writes new parameters to the pending block and to the third block. Without a pending block, the current one is taken.
void CXAPOParametersBase::SetParameters(const void* a_parameters, unsigned int a_size)
{
    OnSetParameters(a_parameters, a_size);
    if (pendingBlock == NULL) {
        // atomic exchange; all ones tells GetParameters that the block is being replaced
        pendingBlock = static_cast<unsigned char*>(_InterlockedExchangePointer(
            reinterpret_cast<void**>(&currentBlock), reinterpret_cast<void*>(-1)));
    }
    std::memcpy(pendingBlock, a_parameters, a_size);
    std::memcpy(parameterBlocks + blockSize * 2, a_parameters, a_size);
}
