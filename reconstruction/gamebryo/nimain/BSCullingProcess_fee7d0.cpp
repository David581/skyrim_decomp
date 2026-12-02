// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; AutoMemContext scope guard adapted from sibling source below.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0; Sibling source below).
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore)
// 0xfee7d0 BSCullingProcess::TryInsertRoomShared
// CI hash: 0xfee7d0 ?TryInsertRoomShared@BSCullingProcess@@QEAA_NPEAUNiAVObject@@@Z
#include "BSCullingProcess_fee7d0.h"

namespace {
class AutoMemContext {
public:
    // Saves the current thread allocation context and installs the requested context.
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext)
    {
        g_memoryContext = context;
    }

    // Restores the previous thread allocation context.
    ~AutoMemContext()
    {
        g_memoryContext = previous;
    }

private:
    std::uint32_t previous;
};
}  // namespace

// Checks whether an object is already in roomSharedMap and inserts it under memory context 26 if absent.
bool BSCullingProcess::TryInsertRoomShared(NiAVObject* object)
{
    AutoMemContext memContext(26);
    if (roomSharedMap.Contains(object)) {
        return false;
    }

    roomSharedMap.InsertNew(object);
    return true;
}
