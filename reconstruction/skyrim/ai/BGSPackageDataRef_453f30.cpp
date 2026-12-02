// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x453f30 BGSPackageDataRef::Function453f30
// CI hash: 0x453f30 ?Function453f30@BGSPackageDataRef@@QEAAXXZ
// Adapted bodies: none
#include "BGSPackageDataRef_453f30.h"

// Forwards the pointer stored at offset 0x10 to the target helper.
void BGSPackageDataRef::Function453f30() {
    ForwardTarget(target);
}
