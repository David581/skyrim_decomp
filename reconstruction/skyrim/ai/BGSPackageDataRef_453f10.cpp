// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x453f10 BGSPackageDataRef::Function453f10
// Adapted bodies: none
#include "BGSPackageDataRef_453f10.h"

// Forwards the pointer stored at offset 0x10 to Function4a6070 when it is set;
// otherwise does nothing.
void BGSPackageDataRef::Function453f10()
{
    if (unk10) {
        Function4a6070(unk10);
    }
}
