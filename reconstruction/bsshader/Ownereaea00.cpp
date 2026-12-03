// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1540fa0 (bsshader/BSImagespaceShader_1540fa0): source copied, names replaced by placeholders.
// 0xeaea00 Ownereaea00::Ownereaea00
// CI hash: 0xeaea00 ??0Ownereaea00@@QEAA@PEAX@Z
#include "Ownereaea00.h"

// Constructor: stores the vtable pointer first, then clears the flag byte at offset 08.
Ownereaea00::Ownereaea00(void* a_vtable)
{
    vtable = a_vtable;
    unk08 = 0;
}
