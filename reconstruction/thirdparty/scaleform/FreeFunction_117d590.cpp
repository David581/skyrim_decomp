// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x117d590 Scaleform::HeapPT::HeapRoot::GetSysAlloc
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Cookbook: 0x117d590 71
#include "FreeFunction_117d590.h"

namespace Scaleform {
namespace HeapPT {

// Returns the one-based entry of the system allocator table under the lock; zero yields the root itself.
void* HeapRoot::GetSysAlloc(std::size_t index)
{
    LockGuard_117d590 guard(&lock);
    return index ? sysAllocs[index - 1] : this;
}

}  // namespace HeapPT
}  // namespace Scaleform
