// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xaaa540 hkSimpleLocalFrame::Functionaaa540
// CI hash: 0xaaa540 ?Functionaaa540@hkSimpleLocalFrame@@QEAAX_K@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_aaa540.h"

// Stores the argument in the field at offset 0x60. The listing gives no owner evidence
// (no PDB name, no callees, no vtable store), so the file's class is kept.
void hkSimpleLocalFrame::Functionaaa540(std::uint64_t a_value)
{
    unk60 = a_value;
}
