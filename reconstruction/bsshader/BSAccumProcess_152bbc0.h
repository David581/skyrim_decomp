// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// BSAccumProcess, DoSceneListAccumRegisterJob_1412D6FB0, BSCullingProcess, AccumulateGeometry, BSShaderAccumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// CullingProcessList, items, shaderAccumulator, cullingProcesses, count, threadSlot, g_activeAccumThreadSlot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSShaderAccumulator;

struct BSCullingProcess {
    void AccumulateGeometry(BSShaderAccumulator* targetAccumulator);
};

struct CullingProcessList {
    BSCullingProcess** items;
};

class BSAccumProcess {
public:
    BSShaderAccumulator* shaderAccumulator;
    CullingProcessList* cullingProcesses;
    std::uint32_t count;
    std::uint32_t threadSlot;

    void DoSceneListAccumRegisterJob_1412D6FB0();
};
static_assert(offsetof(BSAccumProcess, cullingProcesses) == 0x08, "cullingProcesses offset");
static_assert(offsetof(BSAccumProcess, count) == 0x10, "count offset");
static_assert(offsetof(BSAccumProcess, threadSlot) == 0x14, "threadSlot offset");

extern __declspec(thread) std::uint32_t g_activeAccumThreadSlot;
