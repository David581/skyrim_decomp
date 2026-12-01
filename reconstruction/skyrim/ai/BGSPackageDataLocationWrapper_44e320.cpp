// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x44e320 BGSPackageDataLocationWrapper::Function44e320
// CI hash: 0x44e320 ?Function44e320@BGSPackageDataLocationWrapper@@QEAAXXZ
// Adapted bodies: none
#include "BGSPackageDataLocationWrapper_44e320.h"

// Forwards the call to the wrapped target pointer stored at offset 0x8.
void BGSPackageDataLocationWrapper::Function44e320()
{
    target->Forward447B30();
}
