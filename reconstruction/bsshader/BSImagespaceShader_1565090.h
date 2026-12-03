// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock::Unlock adapted from reconstruction/bsshader/BSShaderAccumulator_1520db0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// BSImagespaceShader, BSImagespaceShader::Unk_01, BSImagespaceShader::Unk_0A, BSImagespaceShader::Unk_0B, BSGeometry, BSSpinLock, BSSpinLock::Unlock, ImageSpaceManager, ImageSpaceManager::unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::MakeRenderPass, ClearRenderPass: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSImagespaceShader::Render, BSRenderPass, BSBatchRenderer, BSGraphics::GetThreadRenderContextLock, ClearBSShaders: CRASHLOGGER_PDB(59818@2026.10.24)
// PDB note: CrashLogger PDB prototype for 0x1565090 lists void (UI3DSceneManager*, int, char32_t*, bool), which disagrees with BSImagespaceShader::Render(BSGeometry*); BSRenderPass::ClearRenderPass is declared static to match sibling units while symbol-map notes an instance symbol at 0x1555920.
// NiRefObject, BSShader, ImageSpaceManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderLockGuard, g_imageSpaceManager, owningThread, lockCount, unknown08, unknown10, unrecovered00, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSGeometry;

class NiRefObject
{
public:
    virtual ~NiRefObject() = default;
    std::uint8_t unknown08[0x8];
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* a_pass);
};

class BSShader : public NiRefObject
{
public:
    BSRenderPass* MakeRenderPass(
        void* a_prop,
        BSGeometry* a_shape,
        std::uint32_t a_passEnum,
        std::uint8_t a_numLights,
        void** a_lights);

    std::uint8_t unknown10[0x80];
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

struct BSSpinLock
{
    unsigned long owningThread;
    long lockCount;
    void Unlock();
};

namespace BSGraphics
{
    BSSpinLock* GetThreadRenderContextLock();
}

class RenderLockGuard
{
public:
    explicit RenderLockGuard(BSSpinLock* a_lock);
    ~RenderLockGuard();

private:
    BSSpinLock* lock;
};

struct BSBatchRenderer
{
    static void SetupAndDrawPass(BSRenderPass* a_pass, std::uint32_t a_technique, bool a_alpha, std::uint32_t a_flags);
    static void ClearBSShaders(bool a_clearAll);
};

struct ImageSpaceManager
{
    std::uint8_t unrecovered00[0x48];
    BSGeometry* unk48;  // 48
};
extern ImageSpaceManager* g_imageSpaceManager;

class BSImagespaceShader : public BSShader
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();  // 0A (0x50)
    virtual void Unk_0B();  // 0B (0x58)

    void Render(BSGeometry* a_shape);
};
