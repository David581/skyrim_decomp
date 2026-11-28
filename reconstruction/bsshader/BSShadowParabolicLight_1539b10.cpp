// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock bodies follow the community spin lock
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1539b10 BSShadowParabolicLight_RenderImpl
// CI hash: 0x1539b10 ?BSShadowParabolicLight_RenderImpl@@YAXXZ
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
#include "BSShadowParabolicLight_1539b10.h"

void BSSpinLock::Unlock()
{
    _mm_lfence();  // ordering: serialise earlier loads before reading the owner
    std::uint32_t myThreadID = GetCurrentThreadId();

    if (owningThread == myThreadID) {
        if (lockCount == 1) {
            owningThread = 0;
            _mm_mfence();  // ordering: publish the cleared owner before releasing the count
            // atomic release: other threads spin on this count
            _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: other threads spin on this count
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inlined into the guard with the default of no pause attempts
RenderContextGuard::RenderContextGuard(BSSpinLock* a_lock) : lock(a_lock)
{
    const std::uint32_t pauseAttempts = 0;
    std::uint32_t myThreadID = GetCurrentThreadId();

    _mm_lfence();  // ordering: read the owner only after the thread id is known
    if (lock->owningThread == myThreadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lock->lockCount));  // atomic increment: the owner re-enters the lock
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spinCount = 0;
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: take the count from zero to one
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // back off once before sleeping
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: retry after the pause
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;  // atomic acquire: retry after each sleep
            }
            _mm_lfence();  // ordering: later loads see the previous owner writes
        }

        lock->owningThread = myThreadID;
        _mm_sfence();  // ordering: publish the owner
    }
}

// SetRenderStateValue: GUESS(low); a cached state value whose change marks the render state dirty
static void SetRenderStateValue(std::uint32_t a_value)
{
    if (g_renderStateValue != a_value) {
        g_renderStateValue = a_value;
        g_renderDirtyFlags |= 0x80;
    }
}

// BSShadowParabolicLight_RenderImpl: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowParabolicLight_RenderImpl()
{
    ClearBSShaders(0);
    g_renderTargetManager.SetDepthStencilRenderTarget(-1, 3, 0, false);
    g_renderTargetManager.SetRenderTarget(0, 0x12, 0, true);
    std::uint32_t index = 0;
    BSShadowLight* light = g_shadowMapSceneNode->GetShadowCasterLightArrayEntry(0);
    while (light) {
        if (light->Unk_06()) {
            RenderContextGuard guard(GetThreadRenderContextLock());
            BSShaderProperty* property = g_renderSingleton->unk48;
            std::uint32_t passFlags = ((static_cast<std::uint32_t>(IsFocusShadowsEnabled()) + 0x20) << 8) | 0x200002;
            BSRenderPass* pass = g_passShader->MakeRenderPass(nullptr, property, passFlags + 0x2B, true, &light);
            pass->extraParam = 0xFF;
            pass->LODMode_raw = 0;
            SetRenderStateValue(g_passTargetTable[light->shadowmapIndex]);
            BSBatchRenderer::SetupAndDrawPass(pass, pass->passEnum, false, 0);
            BSRenderPass::ClearRenderPass(pass);
            ClearBSShaders(0);
        } else {
            std::uint32_t passFlags = 0x800000;
            if (light->Unk_05()) {
                passFlags = 0x400100;
                if (!light->tail.focusEnabled) {
                    passFlags = 0x400000;
                }
            } else if (light->Unk_08()) {
                passFlags = 0x1000000;
            }
            g_shadowmapSize = static_cast<float>(static_cast<std::int32_t>(light->shadowmapDescriptors[0].shadowmapIndex));
            RenderContextGuard guard(GetThreadRenderContextLock());
            passFlags |= 0x2002;
            BSRenderPass* pass = g_passShader->MakeRenderPass(nullptr, g_renderSingleton->unk48, passFlags + 0x2B, true, &light);
            pass->extraParam = 0xFF;
            pass->LODMode_raw = 0;
            SetRenderStateValue(g_passTargetTable[light->shadowmapIndex]);
            BSBatchRenderer::SetupAndDrawPass(pass, pass->passEnum, false, 0);
            BSRenderPass::ClearRenderPass(pass);
            ClearBSShaders(0);
        }
        index += light->shadowMapCount;
        light->Unk_0C();
        light = g_shadowMapSceneNode->GetShadowCasterLightArrayEntry(index);
    }
    SetRenderStateValue(1);
}
