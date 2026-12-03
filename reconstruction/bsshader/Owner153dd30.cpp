// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1540fa0 (bsshader/BSImagespaceShader_1540fa0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x153dd30 Owner153dd30::Owner153dd30
// CI hash: 0x153dd30 ??0Owner153dd30@@QEAA@PEAX@Z
#include "Owner153dd30.h"

// Constructor: stores the vtable pointer first, then clears the flag byte at offset 08.
Owner153dd30::Owner153dd30(void* a_vtable)
{
    vtable = a_vtable;
    unk08 = 1;
}
