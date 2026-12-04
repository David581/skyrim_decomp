// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSegmentedTriShape, BSTriShape, NiCullingProcess: EXE_RTTI
// BSSegmentedTriShape::OnVisible, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTriShape::OnVisible, a_arg, unk000, unk140, segmentTotal, pad148, g_memoryContext_tls_0x768, previous, kSegmentedShapeMemoryContext: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Installs a memory context for its scope and puts the previous one back afterwards.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class NiCullingProcess;

class BSTriShape
{
public:
    void OnVisible(NiCullingProcess* a_process, std::int32_t a_arg);

    std::uint64_t unk000[40];  // 000
};

class BSSegmentedTriShape : public BSTriShape
{
public:
    // Runs the base visibility step under the segmented-shape memory context when the shape has segments.
    void OnVisible(NiCullingProcess* a_process, std::int32_t a_arg);

    std::uint32_t unk140;        // 140
    std::uint32_t segmentTotal;  // 144
    std::uint64_t pad148;        // 148
};
static_assert(offsetof(BSSegmentedTriShape, segmentTotal) == 0x144, "segmentTotal offset");
static_assert(sizeof(BSSegmentedTriShape) == 0x150, "BSSegmentedTriShape size");
