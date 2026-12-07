// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGeometry: EXE_RTTI
// BSGeometry::OnVisible, NiCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::slot00 to slot17, NiCullingProcess::AppendVisible, BSGeometry::unk08, BSGeometry::shadeProperty, ScopedAllocContext, g_allocContext_tls_0x768, kCullContext: GUESS(low)
// blendProperty, previous: GUESS(low)
#pragma once

#include <cstdint>

class BSGeometry;

// The allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// Installs a context for the length of a scope and puts the previous one back on exit.
class ScopedAllocContext
{
public:
    explicit ScopedAllocContext(std::uint32_t context) : previous(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = context;
    }

    ~ScopedAllocContext()
    {
        g_allocContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class NiCullingProcess
{
public:
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void AppendVisible(BSGeometry* geometry, std::uint64_t extra);
};

class BSGeometry
{
public:
    // Hands a geometry that has a shader property to the culling process.
    virtual void OnVisible(NiCullingProcess& process, std::uint64_t extra);  // compared: 0xefc980

    static constexpr std::uint32_t kCullContext = 0x43;

    std::uint8_t unk08[0x118];
    void*        blendProperty;
    void*        shadeProperty;
};
