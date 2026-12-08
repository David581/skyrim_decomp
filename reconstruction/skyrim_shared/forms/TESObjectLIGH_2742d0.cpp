// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x2742d0 TESObjectLIGH::UnClone3D
// Adapted bodies: none
#include "TESObjectLIGH_2742d0.h"

// Switches the thread's allocation context for the length of a scope.
class UnCloneScope2742d0
{
public:
    UnCloneScope2742d0() :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = 0x67;
    }
    ~UnCloneScope2742d0()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

void TESObjectLIGH::UnClone3D(TESObjectREFR* a_ref)
{
    UnCloneScope2742d0 scope;
    Function275cd0(a_ref);
}
