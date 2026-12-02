// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; AutoMemContext and smart-pointer helpers adapted from sibling sources declared in the header.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount (declared in header).
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore)
// 0x73c350 HighActorCuller::Initialize
// CI hash: 0x73c350 ?Initialize@HighActorCuller@@QEAAXPEAUNiCamera@@@Z
#include "HighActorCuller_73c350.h"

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

// Configures the fade-node culler with the camera frustum and allocates the multi-bound sphere, bound, and node hierarchy.
void HighActorCuller::Initialize(NiCamera* camera)
{
    AutoMemContext memContext(0x70);
    culler.camera = camera;
    culler.SetFrustum(&camera->viewFrustum);
    multiBoundSphere = new BSMultiBoundSphere();
    multiBound = new BSMultiBound();
    multiBoundNode = new BSMultiBoundNode();
    multiBound.ptr->data = multiBoundSphere.ptr;
    multiBoundNode.ptr->multiBound = multiBound.ptr;
}
