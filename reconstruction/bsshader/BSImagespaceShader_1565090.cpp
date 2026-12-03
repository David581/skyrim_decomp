// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock::Unlock adapted from reconstruction/bsshader/BSShaderAccumulator_1520db0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1565090 BSImagespaceShader::Render
// CI hash: 0x1565090 ?Render@BSImagespaceShader@@QEAAXPEAVBSGeometry@@@Z
#include "BSImagespaceShader_1565090.h"

// Release the recursive spin lock if the current thread owns it.
inline void BSSpinLock::Unlock()
{
    // Wait for prior reads under the lock to finish before checking ownership.
    _mm_lfence();
    if (owningThread == GetCurrentThreadId())
    {
        if (lockCount == 1)
        {
            owningThread = 0;
            // Make the cleared owner visible before releasing the lock count.
            _mm_mfence();
            // Clear the last recursive lock count atomically.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        }
        else
        {
            // Decrement the recursive lock count atomically.
            _InterlockedDecrement(&lockCount);
        }
    }
}

// Release the guarded spin lock on scope exit.
inline RenderLockGuard::~RenderLockGuard()
{
    if (lock)
    {
        lock->Unlock();
    }
}

// Render a geometry pass for this image-space shader under the render context lock.
void BSImagespaceShader::Render(BSGeometry* a_shape)
{
    Unk_0A();
    {
        RenderLockGuard guard(BSGraphics::GetThreadRenderContextLock());
        if (!a_shape)
        {
            a_shape = g_imageSpaceManager->unk48;
        }
        BSRenderPass* pass = MakeRenderPass(nullptr, a_shape, 0x5C006076u, 0, nullptr);
        BSBatchRenderer::SetupAndDrawPass(pass, 0x5C006076u, false, 0);
        BSRenderPass::ClearRenderPass(pass);
    }
    Unk_0B();
    BSBatchRenderer::ClearBSShaders(true);
}
