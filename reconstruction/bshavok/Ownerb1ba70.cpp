// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa540 (bshavok/hkSimpleLocalFrame_aaa540): source copied, names replaced by placeholders.
// 0xb1ba70 Ownerb1ba70::Functionb1ba70
// CI hash: 0xb1ba70 ?Functionb1ba70@Ownerb1ba70@@QEAAX_K@Z
#include "Ownerb1ba70.h"

// Stores the argument in the field at offset 0x60. The listing gives no owner evidence
// (no PDB name, no callees, no vtable store), so the file's class is kept.
void Ownerb1ba70::Functionb1ba70(std::uint64_t a_value)
{
    unk60 = a_value;
}
