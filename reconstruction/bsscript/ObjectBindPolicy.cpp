// Source exposure: mixed (community headers; sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1489b40 BSScript::ObjectBindPolicy::BindObject
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// AutoMemContext::AutoMemContext, ~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AutoMemContext, AutoMemContext::~AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
#include "ObjectBindPolicy.h"

// Switches the thread's allocation context for the lifetime of the object.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

// Bind the object to the handle through the VM's bind interface, unconditionally.
void BSScript::ObjectBindPolicy::BindObject(BSTSmartPointer<Object>& a_objectPtr, VMHandle a_handle)
{
    AutoMemContext context(0x18);
    if (bindInterface) {
        bindInterface->BindObject(a_objectPtr, a_handle, false);
    }
}
