// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfe2ac0 BSMultiStreamInstanceTriShape::HasPointer188
// CI hash: 0xfe2ac0 ?HasPointer188@BSMultiStreamInstanceTriShape@@QEBA_NXZ
// Adapted bodies: none
#include "BSMultiStreamInstanceTriShape_fe2ac0.h"

// Reports whether the pointer stored at offset 0x188 is set. The listing gives no owner
// evidence (no PDB name, no callees, no vtable store), so the file's class is kept and
// no base class is invented.
bool BSMultiStreamInstanceTriShape::HasPointer188() const
{
    return unk188 != nullptr;
}
