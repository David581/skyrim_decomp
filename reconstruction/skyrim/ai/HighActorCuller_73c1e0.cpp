// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations, with AutoMemContext scope guard adapted from the sibling below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext::AutoMemContext, ~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// previous: GUESS(low)
// 0x73c1e0 HighActorCuller::~HighActorCuller
// CI hash: 0x73c1e0 ??1HighActorCuller@@UEAA@XZ
#include "HighActorCuller_73c1e0.h"

namespace
{
    class AutoMemContext
    {
    public:
        explicit AutoMemContext(std::uint32_t context) noexcept : previous(g_memoryContext)
        {
            g_memoryContext = context;
        }

        ~AutoMemContext() noexcept
        {
            g_memoryContext = previous;
        }

    private:
        std::uint32_t previous;
    };
}

// Releases the cull bounds under the actor-culler memory context before tearing down members.
HighActorCuller::~HighActorCuller()
{
    AutoMemContext context(112);
    multiBoundSphere = nullptr;
    multiBound = nullptr;
    multiBoundNode = nullptr;
}
