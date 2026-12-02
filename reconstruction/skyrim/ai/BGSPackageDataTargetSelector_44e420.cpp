// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x44e420 BGSPackageDataTargetSelector::Function44e420
// CI hash: 0x44e420 ?Function44e420@BGSPackageDataTargetSelector@@QEAAXXZ
// Adapted bodies: none
#include "BGSPackageDataTargetSelector_44e420.h"

// Hands the pointer stored at offset 0x10 to the callee when it is set; otherwise returns.
void BGSPackageDataTargetSelector::Function44e420()
{
    if (auto* target = unk10) {
        Function4a6070(target);
    }
}
