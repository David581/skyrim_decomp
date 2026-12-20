// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd7cae0 Scaleform::StringLH_HashNode<Scaleform::GFx::ResourceHandle,Scaleform::String::NoCaseHashFunctor>::operator=
// CI hash: 0xd7cae0 ??4?$StringLH_HashNode@UResourceHandle@GFx@Scaleform@@UNoCaseHashFunctor@String@3@@Scaleform@@QEAAXAEBUNodeRef@01@@Z
// Adapted bodies: none
#include "StringLH_HashNode_d7cae0.h"

namespace Scaleform {

// Copies the key string and the resource handle from the reference, adjusting reference counts.
void StringLH_HashNode<GFx::ResourceHandle, String::NoCaseHashFunctor>::operator=(const NodeRef& src)
{
    first.Assigncfd1f0(src.pFirst);
    const GFx::ResourceHandle* other = src.pSecond;
    if (other->state == 0 && other->object) {
        other->object->AddRefd077d0();
    }
    if (second.state == 0 && second.object) {
        second.object->Releasedd07fb0();
    }
    second.state = other->state;
    second.object = other->object;
}

}  // namespace Scaleform
