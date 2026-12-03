// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xfaa290 (gamebryo/niparticle/NiPSysColorModifier_faa290): source copied, names replaced by placeholders.
// 0x899d90 Owner899d90::Function899d90
// CI hash: 0x899d90 ?Function899d90@Owner899d90@@QEAAXPEAX@Z
#include "Owner899d90.h"

// Calls the helper on this object, then tail-forwards the argument and this object's
// field at 0x30 to the second routine.
void Owner899d90::Function899d90(void* a_arg)
{
    Functionfa0f00(this);
    return Functionfaa820(a_arg, unk30);
}
