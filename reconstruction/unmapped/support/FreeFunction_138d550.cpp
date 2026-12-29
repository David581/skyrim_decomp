// Source exposure: mixed (the pinned image listing; declarations through unmapped/support/FreeFunction_138d3c0.h and unmapped/support/Allocator3356368.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x138d550 Function138d550
// CI hash: 0x138d550 ?Function138d550@@YAPEAVJob_138d550@@PEAXAEBQEBD1AEBGAEB_KAEBUByteSpan_138d3c0@@AEBV?$weak_ptr@USharedTarget_138d3c0@@@std@@AEBQEAXAEBVCallbackSource_138d3c0@@@Z
// acquire, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// Adapted bodies: none.
#include "FreeFunction_138d550.h"

#include <new>

#include "Allocator3356368.h"

// Allocates and constructs a Job_138d550 instance via the global allocator hook.
Job_138d550* Function138d550(void* a_context,
                             const char* const& a_firstText,
                             const char* const& a_secondText,
                             const std::uint16_t& a_port,
                             const std::uint64_t& a_number,
                             const ByteSpan_138d3c0& a_span,
                             const std::weak_ptr<SharedTarget_138d3c0>& a_shared,
                             void* const& a_queue,
                             const CallbackSource_138d3c0& a_callback)
{
    void* const memory = g_allocator3356368.acquire(sizeof(Job_138d550));
    return new (memory) Job_138d550(
        a_context,
        a_firstText,
        a_secondText,
        a_port,
        a_number,
        a_span,
        a_shared,
        a_queue,
        a_callback);
}
