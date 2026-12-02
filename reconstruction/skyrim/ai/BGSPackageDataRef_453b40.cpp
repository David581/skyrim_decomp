// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x453b40 BGSPackageDataRef::Function453b40
// CI hash: 0x453b40 ?Function453b40@BGSPackageDataRef@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "BGSPackageDataRef_453b40.h"

// Passes the pointer stored at offset 18 to the callee, then returns the second argument unchanged.
void* BGSPackageDataRef::Function453b40(void* a_arg)
{
    Callee453b40(m_pointer18);
    return a_arg;
}
